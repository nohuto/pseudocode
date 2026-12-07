/*
 * XREFs of InetAcquireSpecificPortUnderLock
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     IsReusableAssignment
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        _KPROCESS *a3,
        __int64 a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  char v9; // bp
  char v10; // si
  __int64 v11; // rdi
  int *v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rbx
  __int64 *v16; // rax
  unsigned __int16 v17; // si
  int v18; // eax
  __int64 v19; // r12
  int v20; // edi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  int *v26; // rcx
  __int64 v27; // rax
  _KPROCESS *v28; // rbp
  char ProcessSequenceNumber; // si
  int ProcessId; // r9d
  __int64 v31; // rcx
  int v33; // [rsp+50h] [rbp-88h] BYREF
  __int64 v34; // [rsp+58h] [rbp-80h]
  __int64 v35; // [rsp+60h] [rbp-78h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  __int64 v38; // [rsp+88h] [rbp-50h] BYREF
  int v39; // [rsp+90h] [rbp-48h]

  v9 = a2;
  v10 = 0;
  v11 = a7;
  v34 = a8;
  v33 = a2;
  v13 = 0LL;
  v14 = 0LL;
  v15 = (unsigned __int16)__ROR2__(*a5, 8);
  v16 = *(__int64 **)(a1 + 136);
  v38 = a4;
  Process = a3;
  v35 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( v16 )
  {
    if ( (unsigned __int16)v15 <= *((_WORD *)v16 + 4) )
    {
      if ( (unsigned __int16)v15 < *((_WORD *)v16 + 4) )
      {
        break;
      }
LABEL_15:
      if ( (v16[2] & 0x10) == 0 )
      {
        *a5 = 0;
        v20 = -1073741790;
        v19 = v34;
        goto LABEL_17;
      }
      break;
    }
    if ( (unsigned __int16)v15 <= *((_WORD *)v16 + 5) )
    {
      goto LABEL_15;
    }
    v16 = (__int64 *)*v16;
  }
  v14 = *(_QWORD *)(a1 + 8 * (v15 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
  while ( *(_DWORD *)(v14 + 8) )
  {
    ;
  }
  if ( !*(_WORD *)(v14 + 16) || IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v15) )
  {
    if ( !InitializeAssignmentArray(v14) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = v33;
      *a5 = 0;
      v20 = -1073741670;
      v19 = v34;
      goto LABEL_17;
    }
    v17 = a6;
    goto LABEL_11;
  }
  if ( a7 )
  {
    v27 = *(_QWORD *)(a7 + 16);
  }
  else
  {
    v27 = 0LL;
  }
  v17 = a6;
  v13 = v26;
  v20 = IsReusableAssignment(a1, v14, v26, v15, v33, Process, (_KTHREAD *)v38, a6, v27, &LockHandle);
  if ( v20 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = v33;
    *a5 = 0;
    v10 = 0;
    v19 = v34;
    goto LABEL_17;
  }
  if ( !v13 )
  {
    v11 = v35;
LABEL_11:
    v9 = v33;
    v13 = (int *)(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v15);
    v18 = *v13;
    if ( (v33 & 8) != 0 )
    {
      *v13 = v18 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v13);
    }
    else
    {
      *v13 = v18 & 0xFFFFFFE0;
    }
    v19 = v34;
    InsertEndpointInAssignment(a1, (__int64)v13, v34, a9, v17, v11, v9);
    ++*(_WORD *)(v14 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v15);
    goto LABEL_33;
  }
  v9 = v33;
  v19 = v34;
  InsertEndpointInAssignment(a1, (__int64)v13, v34, a9, a6, v35, v33);
LABEL_33:
  v10 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v20 = 0;
LABEL_17:
  if ( PortTrackerEnabled && v10 )
  {
    HIDWORD(v38) = *(_DWORD *)(a1 + 104);
    v22 = 4;
    v35 = 0LL;
    LOWORD(v33) = 0;
    LOWORD(v38) = v15;
    if ( (v9 & 0x10) != 0 )
    {
      v22 = 8;
    }
    WORD1(v38) = v15;
    v39 = v22;
    v20 = PtClientReservePortRange((unsigned __int16 *)&v38, &v35, (unsigned __int16 *)&v33);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    do
    {
      v25 = *(unsigned int *)(v14 + 8);
    }
    while ( (_DWORD)v25 );
    if ( v20 )
    {
      if ( unk_1402339C1 < 0 )
      {
        v28 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (unsigned int)PsGetProcessId(v28);
        }
        else
        {
          ProcessSequenceNumber = -1;
          ProcessId = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v25,
          v23,
          v24,
          ProcessId,
          v20,
          v39,
          *(_DWORD *)(a1 + 104),
          v15,
          1,
          ProcessSequenceNumber);
      }
      RemoveEndpointFromAssignment((__int64)v13, v19);
      if ( IsEmptyAssignment((__int64)v13) )
      {
        if ( (*v13 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v31);
        }
        *v13 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v14 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v14);
        }
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v15);
      }
      if ( v20 == -1073741801 || v20 == 258 )
      {
        v20 = -1073741670;
      }
      else
      {
        v20 = -1073741757;
      }
    }
    else
    {
      *(_QWORD *)(v19 + 8) = v35;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v20;
}
