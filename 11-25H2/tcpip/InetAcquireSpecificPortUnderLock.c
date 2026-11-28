/*
 * XREFs of InetAcquireSpecificPortUnderLock @ 0x1400BE220
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     InitializeAssignmentArray @ 0x1400BE620 (InitializeAssignmentArray.c)
 *     IsReusableAssignment @ 0x1400BE678 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1400BE9C0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1400BEBE0 (IsEmptyAssignment.c)
 *     PtClientReservePortRange @ 0x1400BEC10 (PtClientReservePortRange.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4AD0 (RemoveEndpointFromAssignment.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140133044 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x14013F524 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x140140F94 (CleanupAssignmentPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        __int64 a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9)
{
  int v9; // ebp
  char v10; // si
  __int64 v11; // rdi
  unsigned int *v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rbx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int16 v19; // si
  unsigned int v20; // eax
  __int64 v21; // r12
  int v22; // edi
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  int v27; // ecx
  unsigned int *v28; // rcx
  __int64 v29; // rax
  struct _KPROCESS *v30; // rbp
  __int64 ProcessSequenceNumber; // rsi
  unsigned int ProcessId; // r9d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v37; // [rsp+50h] [rbp-88h] BYREF
  __int64 v38; // [rsp+58h] [rbp-80h]
  __int64 v39; // [rsp+60h] [rbp-78h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  __int64 v42; // [rsp+88h] [rbp-50h] BYREF
  int v43; // [rsp+90h] [rbp-48h]

  LOBYTE(v9) = a2;
  v10 = 0;
  v11 = a7;
  v38 = a8;
  LODWORD(v37) = a2;
  v13 = 0LL;
  v14 = 0LL;
  v15 = (unsigned __int16)__ROR2__(*a5, 8);
  v16 = *(__int64 **)(a1 + 136);
  v42 = a4;
  Process = a3;
  v39 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( v16 )
  {
    if ( (unsigned __int16)v15 <= *((_WORD *)v16 + 4) )
    {
      if ( (unsigned __int16)v15 < *((_WORD *)v16 + 4) )
        break;
LABEL_15:
      if ( (v16[2] & 0x10) == 0 )
      {
        *a5 = 0;
        v22 = -1073741790;
        v21 = v38;
        goto LABEL_17;
      }
      break;
    }
    if ( (unsigned __int16)v15 <= *((_WORD *)v16 + 5) )
      goto LABEL_15;
    v16 = (__int64 *)*v16;
  }
  v14 = *(_QWORD *)(a1 + 8 * (v15 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
  while ( *(_DWORD *)(v14 + 8) )
    ;
  if ( !*(_WORD *)(v14 + 16)
    || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v15, v17, v18) )
  {
    if ( !(unsigned __int8)InitializeAssignmentArray(v14) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LOBYTE(v9) = v37;
      *a5 = 0;
      v22 = -1073741670;
      v21 = v38;
      goto LABEL_17;
    }
    v19 = a6;
    goto LABEL_11;
  }
  if ( a7 )
    v29 = *(_QWORD *)(a7 + 16);
  else
    v29 = 0LL;
  v19 = a6;
  v13 = v28;
  v22 = IsReusableAssignment(a1, v14, (int)v28, v15, v37, (__int64)Process, v42, a6, v29, &LockHandle);
  if ( v22 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LOBYTE(v9) = v37;
    *a5 = 0;
    v10 = 0;
    v21 = v38;
    goto LABEL_17;
  }
  if ( !v13 )
  {
    v11 = v39;
LABEL_11:
    v9 = v37;
    v13 = (unsigned int *)(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v15);
    v20 = *v13;
    if ( (v37 & 8) != 0 )
    {
      *v13 = v20 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v13);
    }
    else
    {
      *v13 = v20 & 0xFFFFFFE0;
    }
    v21 = v38;
    InsertEndpointInAssignment(a1, (_DWORD)v13, v38, a9, v19, v11, v9);
    ++*(_WORD *)(v14 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v15);
    goto LABEL_33;
  }
  LOBYTE(v9) = v37;
  v21 = v38;
  InsertEndpointInAssignment(a1, (_DWORD)v13, v38, a9, a6, v39, v37);
LABEL_33:
  v10 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v22 = 0;
LABEL_17:
  if ( PortTrackerEnabled && v10 )
  {
    HIDWORD(v42) = *(_DWORD *)(a1 + 104);
    v24 = 4;
    v39 = 0LL;
    LOWORD(v37) = 0;
    LOWORD(v42) = v15;
    if ( (v9 & 0x10) != 0 )
      v24 = 8;
    WORD1(v42) = v15;
    v43 = v24;
    v22 = PtClientReservePortRange(&v42, &v39, &v37);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    do
      v27 = *(_DWORD *)(v14 + 8);
    while ( v27 );
    if ( v22 )
    {
      if ( byte_1402338A1 < 0 )
      {
        v30 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(v30);
        }
        else
        {
          ProcessSequenceNumber = -1LL;
          ProcessId = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v27,
          v25,
          v26,
          ProcessId,
          v22,
          v43,
          *(_DWORD *)(a1 + 104),
          v15,
          1,
          ProcessSequenceNumber,
          v37);
      }
      RemoveEndpointFromAssignment(v13, v21);
      if ( (unsigned __int8)IsEmptyAssignment(v13, v33, v34) )
      {
        if ( (*v13 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v35);
        *v13 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v14 + 16))-- == 1 )
          DereferenceAssignmentArray(v14);
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v15);
      }
      if ( v22 == -1073741801 || v22 == 258 )
        v22 = -1073741670;
      else
        v22 = -1073741757;
    }
    else
    {
      *(_QWORD *)(v21 + 8) = v39;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v22;
}
