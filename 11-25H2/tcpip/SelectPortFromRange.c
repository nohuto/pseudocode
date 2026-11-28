/*
 * XREFs of SelectPortFromRange @ 0x1400BC9F4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     InitializeAssignmentArray @ 0x1400BE620 (InitializeAssignmentArray.c)
 *     IsReusableAssignment @ 0x1400BE678 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1400BE9C0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1400BEBE0 (IsEmptyAssignment.c)
 *     PtClientReservePortRange @ 0x1400BEC10 (PtClientReservePortRange.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     IsPortInExclusion @ 0x1400F0BF0 (IsPortInExclusion.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4AD0 (RemoveEndpointFromAssignment.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140133044 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x14013F524 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x140140F94 (CleanupAssignmentPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char a12)
{
  int v12; // esi
  __int16 v13; // ax
  unsigned __int16 v14; // ax
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int *v20; // rdi
  char v21; // dl
  __int64 v22; // rcx
  int v23; // esi
  _WORD *v24; // rsi
  __int64 v25; // r13
  int v26; // edx
  int v27; // ecx
  int v28; // r8d
  unsigned int v29; // r13d
  volatile __int32 v30; // r12d
  unsigned __int32 v31; // r12d
  unsigned int v32; // r14d
  __int64 v33; // rax
  unsigned int v34; // eax
  char ProcessSequenceNumber; // r12
  unsigned int ProcessId; // r9d
  __int64 v37; // rdi
  __int64 v38; // rbx
  int v39; // eax
  char v40; // al
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  char v45; // [rsp+50h] [rbp-89h]
  char v46; // [rsp+51h] [rbp-88h]
  unsigned __int16 v47; // [rsp+54h] [rbp-85h] BYREF
  int v48; // [rsp+58h] [rbp-81h]
  int v49; // [rsp+5Ch] [rbp-7Dh]
  __int16 v50; // [rsp+60h] [rbp-79h] BYREF
  int v51[2]; // [rsp+68h] [rbp-71h]
  __int64 v52; // [rsp+70h] [rbp-69h] BYREF
  unsigned int v53; // [rsp+78h] [rbp-61h]
  _WORD *v54; // [rsp+80h] [rbp-59h]
  __int64 v55; // [rsp+88h] [rbp-51h]
  PEPROCESS Process; // [rsp+90h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-41h] BYREF
  volatile __int32 *v58; // [rsp+B0h] [rbp-29h]
  unsigned __int64 v59; // [rsp+B8h] [rbp-21h]
  __int64 v60; // [rsp+C0h] [rbp-19h] BYREF
  int v61; // [rsp+C8h] [rbp-11h]

  v12 = 0;
  Process = a3;
  v52 = a10;
  v55 = a11;
  v54 = a8;
  v13 = *a8;
  v60 = a4;
  v49 = a2;
  *(_QWORD *)v51 = a1;
  v58 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 )
  {
    v14 = __ROR2__(v13, 8);
    if ( v14 < (unsigned __int16)a5 || v14 > (unsigned __int16)a6 )
      return (unsigned int)-1073741811;
    v48 = 0;
    v29 = 1;
    v45 = 1;
    v31 = 0;
    v32 = v14;
  }
  else
  {
    v48 = 0;
    v29 = (unsigned __int16)a6 - (unsigned __int16)a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v47 = 0;
      SystemPrng(&v47, 2LL);
      a1 = *(_QWORD *)v51;
      v30 = v47;
    }
    else
    {
      v30 = *a7;
    }
    v31 = v30 - (unsigned __int16)a5;
    v45 = 0;
    v32 = (unsigned __int16)a5 + v31 % v29;
  }
  v37 = (unsigned __int8)v32;
  v38 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v32 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
  while ( *(_DWORD *)(v38 + 8) )
    ;
  v16 = InitializeAssignmentArray(v38);
  LODWORD(v19) = 0;
  if ( !v16 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  LOBYTE(v18) = v45;
  LOBYTE(v17) = 0;
  v46 = 0;
  while ( 1 )
  {
    v20 = (unsigned int *)(*(_QWORD *)(v38 + 24) + 32 * v37);
    if ( (_BYTE)v18 || *v20 < 0x20 )
    {
      if ( (unsigned __int8)IsEmptyAssignment(v20, v17, v18) )
      {
        v23 = v49;
        if ( (v49 & 8) != 0 )
        {
          *v20 = *v20 & 0xFFFFFFE0 | 2;
          InitializeAssignmentPerProcEndpointTable(v22);
        }
        LOBYTE(v19) = a12;
        InsertEndpointInAssignment(v51[0], (_DWORD)v20, v55, v19, a9, v52, v23);
        v24 = v54;
        LODWORD(v19) = 0;
        ++*(_WORD *)(v38 + 16);
        if ( !*v24 )
          _InterlockedExchange(v58, v32);
        *v24 = __ROR2__(v32, 8);
      }
      else
      {
        if ( *v54 == (_WORD)v19 )
          goto LABEL_34;
        if ( v52 )
          v33 = *(_QWORD *)(v52 + 16);
        else
          v33 = v19;
        v39 = IsReusableAssignment(v51[0], v38, (int)v20, v32, v49, (__int64)Process, v60, a9, v33, &LockHandle);
        LODWORD(v19) = 0;
        v12 = v39;
        if ( v39 < 0 )
          goto LABEL_16;
        LOBYTE(v19) = a12;
        InsertEndpointInAssignment(v51[0], (_DWORD)v20, v55, v19, a9, v52, v49);
        LODWORD(v19) = 0;
        *v54 = __ROR2__(v32, 8);
      }
      v12 = 0;
LABEL_16:
      LOBYTE(v18) = v45;
      v21 = v46;
      goto LABEL_17;
    }
    v21 = 1;
    v46 = 1;
LABEL_17:
    if ( *v54 != (_WORD)v19 )
      goto LABEL_18;
LABEL_34:
    v34 = v48 + 1;
    v48 = v34;
    if ( v34 < v29 )
      goto LABEL_49;
    if ( (_BYTE)v18 || v21 != 1 )
      break;
    v34 = v19;
    v45 = 1;
    v48 = v19;
    LOBYTE(v18) = 1;
LABEL_49:
    v17 = (v31 + v34) % v29;
    v32 = v17 + (unsigned __int16)a5;
    LOBYTE(v17) = v46;
    v53 = (unsigned __int8)v32;
    v59 = (unsigned __int64)v32 >> 8;
    if ( v38 != *(_QWORD *)(*(_QWORD *)v51 + 8 * v59 + 224) )
    {
      if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
        DereferenceAssignmentArray(v38);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v38 = *(_QWORD *)(*(_QWORD *)v51 + 8 * v59 + 224);
      RtlAcquireWriteLock(v38, &LockHandle);
      v40 = InitializeAssignmentArray(v38);
      LODWORD(v19) = 0;
      if ( !v40 )
      {
        v12 = -1073741670;
        goto LABEL_18;
      }
      LOBYTE(v18) = v45;
      LOBYTE(v17) = v46;
    }
    v37 = v53;
  }
  v12 = -1073741303;
  if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
    DereferenceAssignmentArray(v38);
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 >= 0 && PortTrackerEnabled )
  {
    v25 = *(_QWORD *)v51;
    v50 = 0;
    v52 = 0LL;
    LOWORD(v60) = v32;
    HIDWORD(v60) = *(_DWORD *)(*(_QWORD *)v51 + 104LL);
    WORD1(v60) = v32;
    v61 = (v49 & 0x10) != 0 ? 8 : 4;
    v12 = PtClientReservePortRange(&v60, &v52, &v50);
    if ( v12 )
    {
      if ( byte_1402338A1 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(Process);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v27,
          v26,
          v28,
          ProcessId,
          v12,
          v61,
          *(_DWORD *)(v25 + 104),
          v32,
          1,
          ProcessSequenceNumber);
      }
      RtlAcquireWriteLock(v38, &LockHandle);
      RemoveEndpointFromAssignment(v20, v55);
      if ( (unsigned __int8)IsEmptyAssignment(v20, v41, v42) )
      {
        if ( (*v20 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v43);
        *v20 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v38 + 16))-- == 1 )
          DereferenceAssignmentArray(v38);
        if ( !IsPortInExclusion(*(_QWORD *)(v25 + 136), (unsigned __int16)v32) )
          RtlClearBit((PRTL_BITMAP)(v25 + 208), v32);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741670;
      *v54 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
      while ( *(_DWORD *)(v38 + 8) )
        ;
      *(_QWORD *)(v55 + 8) = v52;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v12;
}
