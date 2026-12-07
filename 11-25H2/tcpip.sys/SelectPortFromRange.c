/*
 * XREFs of SelectPortFromRange
 * Callers:
 *     InetAcquirePortFromReservation
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     IsPortInExclusion
 *     IsReusableAssignment
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 *     RtlAcquireWriteLock
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        _KPROCESS *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int8 a12)
{
  int v12; // esi
  __int16 v13; // ax
  unsigned __int16 v14; // ax
  char v16; // al
  __int64 v17; // r9
  char v18; // r8
  int *v19; // rdi
  char v20; // dl
  _DWORD *v21; // rcx
  char v22; // si
  _WORD *v23; // rsi
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // r13d
  volatile __int32 v29; // r12d
  unsigned __int32 v30; // r12d
  unsigned int v31; // r14d
  __int64 v32; // rax
  unsigned int v33; // eax
  char ProcessSequenceNumber; // r12
  int ProcessId; // r9d
  __int64 v36; // rdi
  __int64 v37; // rbx
  int v38; // eax
  char v39; // al
  __int64 v40; // rcx
  char v42; // [rsp+50h] [rbp-89h]
  char v43; // [rsp+51h] [rbp-88h]
  unsigned __int16 v44; // [rsp+54h] [rbp-85h] BYREF
  int v45; // [rsp+58h] [rbp-81h]
  int v46; // [rsp+5Ch] [rbp-7Dh]
  unsigned __int16 v47; // [rsp+60h] [rbp-79h] BYREF
  int v48[2]; // [rsp+68h] [rbp-71h]
  __int64 v49; // [rsp+70h] [rbp-69h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-61h]
  _WORD *v51; // [rsp+80h] [rbp-59h]
  __int64 v52; // [rsp+88h] [rbp-51h]
  PEPROCESS Process; // [rsp+90h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-41h] BYREF
  volatile __int32 *v55; // [rsp+B0h] [rbp-29h]
  unsigned __int64 v56; // [rsp+B8h] [rbp-21h]
  __int64 v57; // [rsp+C0h] [rbp-19h] BYREF
  int v58; // [rsp+C8h] [rbp-11h]

  v12 = 0;
  Process = a3;
  v49 = a10;
  v52 = a11;
  v51 = a8;
  v13 = *a8;
  v57 = a4;
  v46 = a2;
  *(_QWORD *)v48 = a1;
  v55 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v14 = __ROR2__(v13, 8);
    if ( v14 < (unsigned __int16)a5 || v14 > (unsigned __int16)a6 )
    {
      return (unsigned int)-1073741811;
    }
    v45 = 0;
    v28 = 1;
    v42 = 1;
    v30 = 0;
    v31 = v14;
  }
  else
  {
    v45 = 0;
    v28 = (unsigned __int16)a6 - (unsigned __int16)a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v44 = 0;
      SystemPrng((__int64)&v44, 2LL);
      a1 = *(_QWORD *)v48;
      v29 = v44;
    }
    else
    {
      v29 = *a7;
    }
    v30 = v29 - (unsigned __int16)a5;
    v42 = 0;
    v31 = (unsigned __int16)a5 + v30 % v28;
  }
  v36 = (unsigned __int8)v31;
  v37 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v31 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v37, &LockHandle);
  while ( *(_DWORD *)(v37 + 8) )
  {
    ;
  }
  v16 = InitializeAssignmentArray(v37);
  LODWORD(v17) = 0;
  if ( !v16 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v18 = v42;
  v43 = 0;
  while ( 1 )
  {
    v19 = (int *)(*(_QWORD *)(v37 + 24) + 32 * v36);
    if ( v18 || (unsigned int)*v19 < 0x20 )
    {
      if ( IsEmptyAssignment((__int64)v19) )
      {
        v22 = v46;
        if ( (v46 & 8) != 0 )
        {
          *v19 = *v19 & 0xFFFFFFE0 | 2;
          InitializeAssignmentPerProcEndpointTable(v21);
        }
        InsertEndpointInAssignment(*(__int64 *)v48, (__int64)v19, v52, a12, a9, v49, v22);
        v23 = v51;
        LODWORD(v17) = 0;
        ++*(_WORD *)(v37 + 16);
        if ( !*v23 )
        {
          _InterlockedExchange(v55, v31);
        }
        *v23 = __ROR2__(v31, 8);
      }
      else
      {
        if ( *v51 == (_WORD)v17 )
        {
          goto LABEL_34;
        }
        if ( v49 )
        {
          v32 = *(_QWORD *)(v49 + 16);
        }
        else
        {
          v32 = v17;
        }
        v38 = IsReusableAssignment(*(__int64 *)v48, v37, v19, v31, v46, Process, (_KTHREAD *)v57, a9, v32, &LockHandle);
        LODWORD(v17) = 0;
        v12 = v38;
        if ( v38 < 0 )
        {
          goto LABEL_16;
        }
        InsertEndpointInAssignment(*(__int64 *)v48, (__int64)v19, v52, a12, a9, v49, v46);
        LODWORD(v17) = 0;
        *v51 = __ROR2__(v31, 8);
      }
      v12 = 0;
LABEL_16:
      v18 = v42;
      v20 = v43;
      goto LABEL_17;
    }
    v20 = 1;
    v43 = 1;
LABEL_17:
    if ( *v51 != (_WORD)v17 )
    {
      goto LABEL_18;
    }
LABEL_34:
    v33 = v45 + 1;
    v45 = v33;
    if ( v33 < v28 )
    {
      goto LABEL_49;
    }
    if ( v18 || v20 != 1 )
    {
      break;
    }
    v33 = v17;
    v42 = 1;
    v45 = v17;
    v18 = 1;
LABEL_49:
    v31 = (v30 + v33) % v28 + (unsigned __int16)a5;
    v50 = (unsigned __int8)((v30 + v33) % v28 + a5);
    v56 = (unsigned __int64)v31 >> 8;
    if ( v37 != *(_QWORD *)(*(_QWORD *)v48 + 8 * v56 + 224) )
    {
      if ( *(_WORD *)(v37 + 16) == (_WORD)v17 )
      {
        DereferenceAssignmentArray(v37);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v37 = *(_QWORD *)(*(_QWORD *)v48 + 8 * v56 + 224);
      RtlAcquireWriteLock(v37, &LockHandle);
      v39 = InitializeAssignmentArray(v37);
      LODWORD(v17) = 0;
      if ( !v39 )
      {
        v12 = -1073741670;
        goto LABEL_18;
      }
      v18 = v42;
    }
    v36 = v50;
  }
  v12 = -1073741303;
  if ( *(_WORD *)(v37 + 16) == (_WORD)v17 )
  {
    DereferenceAssignmentArray(v37);
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v24 = *(_QWORD *)v48;
    v47 = 0;
    v49 = 0LL;
    LOWORD(v57) = v31;
    HIDWORD(v57) = *(_DWORD *)(*(_QWORD *)v48 + 104LL);
    WORD1(v57) = v31;
    v58 = (v46 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange((unsigned __int16 *)&v57, &v49, &v47);
    if ( v12 )
    {
      if ( unk_1402338A1 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (unsigned int)PsGetProcessId(Process);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v26,
          v25,
          v27,
          ProcessId,
          v12,
          v58,
          *(_DWORD *)(v24 + 104),
          v31,
          1,
          ProcessSequenceNumber);
      }
      RtlAcquireWriteLock(v37, &LockHandle);
      RemoveEndpointFromAssignment((__int64)v19, v52);
      if ( IsEmptyAssignment((__int64)v19) )
      {
        if ( (*v19 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v40);
        }
        *v19 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v37 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v37);
        }
        if ( !IsPortInExclusion(*(__int64 **)(v24 + 136), v31) )
        {
          RtlClearBit((PRTL_BITMAP)(v24 + 208), v31);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v51 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v37, &LockHandle);
      while ( *(_DWORD *)(v37 + 8) )
      {
        ;
      }
      *(_QWORD *)(v52 + 8) = v49;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
