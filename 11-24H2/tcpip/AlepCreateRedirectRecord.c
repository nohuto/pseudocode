/*
 * XREFs of AlepCreateRedirectRecord @ 0x1401053C0
 * Callers:
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140104EF0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400CBD70 (WfpAleIncrementWaitRefEx.c)
 *     INETADDR_ISEQUAL @ 0x1400F7B74 (INETADDR_ISEQUAL.c)
 *     AleRedirectRecordFree @ 0x1401198E0 (AleRedirectRecordFree.c)
 *     AlepInitializeProxyMapping @ 0x14012253C (AlepInitializeProxyMapping.c)
 *     AlepComputeRedirectRecordSignature @ 0x14012A310 (AlepComputeRedirectRecordSignature.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x140160C0C (WPP_SF__IPV4__IPV4_.c)
 *     WPP_SF__IPV6__IPV6_ @ 0x140160C60 (WPP_SF__IPV6__IPV6_.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        void *a2,
        _WORD *a3,
        _WORD *a4,
        __int16 *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        PKSPIN_LOCK *a12)
{
  __int16 *v12; // r14
  PKSPIN_LOCK v14; // rbx
  bool v16; // zf
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v22; // rax
  _WORD *v23; // rax
  size_t v24; // r12
  size_t v25; // r8
  size_t v26; // r8
  const void *v27; // rdx
  size_t v28; // r8
  _BYTE *v29; // rax
  int v30; // edx
  int v31; // r9d
  int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rax
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // rax
  PKSPIN_LOCK v37; // rax
  void *v38; // rcx
  PKSPIN_LOCK *v39; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+90h] [rbp+40h] BYREF
  void *Src; // [rsp+98h] [rbp+48h]

  Src = a2;
  v12 = a5;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v14 = 0LL;
  SpinLocka = 0LL;
  v16 = SpinLock[10] == 6;
  *a11 = 0;
  LockHandle.LockQueue = 0LL;
  if ( v16 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
      goto LABEL_13;
    v14 = SpinLocka;
  }
  if ( !*((_QWORD *)SpinLock + 86) )
  {
    v18 = AlepInitializeProxyMapping(SpinLock);
    if ( v18 )
    {
      v20 = WfpReportSysErrorAsNtStatus(v19, (int)"AlepInitializeProxyMapping", v18);
      goto LABEL_7;
    }
  }
LABEL_13:
  v22 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLocka);
  v14 = SpinLocka;
  v20 = v22;
  if ( v22 )
  {
LABEL_7:
    if ( !v20 )
      return (unsigned int)v20;
    goto LABEL_8;
  }
  KeInitializeSpinLock(SpinLocka);
  v23 = Src;
  LODWORD(v20) = 0;
  *((_DWORD *)v14 + 2) = 0;
  v14[7] = 0LL;
  v14[8] = 0LL;
  v14[6] = 0LL;
  v24 = 28LL;
  v25 = 28LL;
  if ( *v23 != 23 )
    v25 = 16LL;
  memmove(v14 + 9, v23, v25);
  v26 = 28LL;
  if ( *a3 != 23 )
    v26 = 16LL;
  memmove(v14 + 25, a3, v26);
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
      goto LABEL_23;
    v14 = SpinLocka;
  }
  if ( !gAleLocalAddrRedirectEnabled )
    goto LABEL_43;
  if ( (SpinLock[14] & 4) == 0 )
    goto LABEL_42;
LABEL_23:
  if ( INETADDR_ISEQUAL((__int64)a4, v12) || *a4 != *v12 )
  {
LABEL_42:
    v14 = SpinLocka;
    goto LABEL_43;
  }
  v14 = SpinLocka;
  v29 = a11;
  *((_DWORD *)SpinLocka + 82) = 1;
  v16 = *v12 == 23;
  *v29 = 1;
  if ( !v16 )
    v24 = v28;
  memmove(v14 + 42, v27, v24);
  v30 = (unsigned __int16)*v12;
  if ( (_WORD)v30 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v31 = 8;
      if ( *a4 != 23 )
        v31 = 4;
      WPP_SF__IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v30, 4, (_DWORD)a4 + v31, (__int64)(v12 + 2));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v32 = 8;
    v33 = 4LL;
    if ( (_WORD)v30 != 23 )
      v33 = 2LL;
    if ( *a4 != 23 )
      v32 = 4;
    WPP_SF__IPV6__IPV6_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      (unsigned int)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
      (_DWORD)a4 + v32,
      (__int64)&v12[v33]);
  }
LABEL_43:
  *((_DWORD *)v14 + 116) = a6;
  v14[59] = a7;
  v14[60] = a8;
  v14[61] = a9;
  v34 = a10;
  v14[63] = 0LL;
  v14[64] = 0LL;
  v14[65] = 0LL;
  v14[66] = 0LL;
  v14[67] = 0LL;
  v14[68] = v34;
  v14[63] = *((_QWORD *)SpinLock + 12);
  *((_DWORD *)v14 + 124) = 1;
  v35 = *((_QWORD *)SpinLock + 56);
  if ( v35 )
  {
    v14[6] = v35;
  }
  else
  {
    v14[7] = *((_QWORD *)SpinLock + 60) + 8LL;
    v36 = *((_QWORD *)SpinLock + 60);
    v14[8] = v36;
    a11 = (_BYTE *)(v36 + 72);
    WfpAleIncrementWaitRefEx(v36 + 72, 1);
    v14 = SpinLocka;
  }
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
    {
      v37 = SpinLocka;
      v14 = 0LL;
      SpinLocka = 0LL;
      *((_WORD *)v37 + 20) = 256;
      *((_QWORD *)SpinLock + 56) = v37;
      goto LABEL_53;
    }
    v14 = SpinLocka;
  }
  v38 = Src;
  *((_BYTE *)v14 + 41) = 0;
  v14[4] = AlepComputeRedirectRecordSignature(v38);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AlepCreateRedirectRecord");
  v20 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v14 + 2));
  if ( !v20 )
  {
    *((_BYTE *)v14 + 40) = 1;
    WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  if ( v20 )
  {
LABEL_8:
    if ( v14 )
    {
      if ( *((_BYTE *)v14 + 40) )
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 2),
          0LL);
      AleRedirectRecordFree(&SpinLocka);
    }
    return (unsigned int)v20;
  }
LABEL_53:
  v39 = a12;
  if ( a12 && v14 )
  {
    _InterlockedAdd((volatile signed __int32 *)v14 + 124, 1u);
    *v39 = SpinLocka;
  }
  return (unsigned int)v20;
}
