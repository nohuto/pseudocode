/*
 * XREFs of AlepCreateRedirectRecord
 * Callers:
 *     AleInspectConnectRequest
 *     AleInspectConnectRequestComplete
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepComputeRedirectRecordSignature
 *     AlepInitializeProxyMapping
 *     AleRedirectRecordFree
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     memmove
 *     WfpAleIncrementWaitRefEx
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WPP_SF__IPV4__IPV4_
 *     WPP_SF__IPV6__IPV6_
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        void *a2,
        _WORD *a3,
        const SOCKADDR *a4,
        SOCKADDR *b,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        PKSPIN_LOCK *a12)
{
  const SOCKADDR *v12; // r14
  PKSPIN_LOCK v14; // rbx
  bool v16; // zf
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v24; // rax
  _WORD *v25; // rax
  size_t v26; // r12
  size_t v27; // r8
  size_t v28; // r8
  const void *v29; // rdx
  size_t v30; // r8
  _BYTE *v31; // rax
  __int64 sa_family; // rdx
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rax
  KSPIN_LOCK v37; // rax
  KSPIN_LOCK v38; // rax
  PKSPIN_LOCK v39; // rax
  _WORD *v40; // rcx
  PKSPIN_LOCK *v41; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+90h] [rbp+40h] BYREF
  void *Src; // [rsp+98h] [rbp+48h]

  Src = a2;
  v12 = b;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v14 = 0LL;
  SpinLocka = 0LL;
  v16 = SpinLock[10] == 6;
  *a11 = 0;
  LockHandle.LockQueue = 0LL;
  if ( v16 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
    {
      goto LABEL_13;
    }
    v14 = SpinLocka;
  }
  if ( !*((_QWORD *)SpinLock + 86) )
  {
    v18 = AlepInitializeProxyMapping((KSPIN_LOCK *)SpinLock);
    if ( v18 )
    {
      v21 = WfpReportSysErrorAsNtStatus(v19, "AlepInitializeProxyMapping", v18);
      goto LABEL_7;
    }
  }
LABEL_13:
  v24 = WfpPoolAllocNonPaged(0x228uLL, 'lcrA', &SpinLocka);
  v14 = SpinLocka;
  v21 = v24;
  if ( v24 )
  {
LABEL_7:
    if ( !v21 )
    {
      return (unsigned int)v21;
    }
    goto LABEL_8;
  }
  KeInitializeSpinLock(SpinLocka);
  v25 = Src;
  LODWORD(v21) = 0;
  *((_DWORD *)v14 + 2) = 0;
  v14[7] = 0LL;
  v14[8] = 0LL;
  v14[6] = 0LL;
  v26 = 28LL;
  v27 = 28LL;
  if ( *v25 != 23 )
  {
    v27 = 16LL;
  }
  memmove(v14 + 9, v25, v27);
  v28 = 28LL;
  if ( *a3 != 23 )
  {
    v28 = 16LL;
  }
  memmove(v14 + 25, a3, v28);
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
    {
      goto LABEL_23;
    }
    v14 = SpinLocka;
  }
  if ( !gAleLocalAddrRedirectEnabled )
  {
    goto LABEL_43;
  }
  if ( (SpinLock[14] & 4) == 0 )
  {
    goto LABEL_42;
  }
LABEL_23:
  if ( INETADDR_ISEQUAL(a4, v12) || a4->sa_family != v12->sa_family )
  {
LABEL_42:
    v14 = SpinLocka;
    goto LABEL_43;
  }
  v14 = SpinLocka;
  v31 = a11;
  *((_DWORD *)SpinLocka + 82) = 1;
  v16 = v12->sa_family == 23;
  *v31 = 1;
  if ( !v16 )
  {
    v26 = v30;
  }
  memmove(v14 + 42, v29, v26);
  sa_family = v12->sa_family;
  if ( (_WORD)sa_family == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v33 = 8LL;
      if ( a4->sa_family != 23 )
      {
        v33 = 4LL;
      }
      WPP_SF__IPV4__IPV4_(WPP_GLOBAL_Control->Logger, sa_family, 4LL, (__int64)a4 + v33, (__int64)&v12->sa_data[2]);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 4u
         && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    v34 = 8LL;
    v35 = 8LL;
    if ( (_WORD)sa_family != 23 )
    {
      v35 = 4LL;
    }
    if ( a4->sa_family != 23 )
    {
      v34 = 4LL;
    }
    WPP_SF__IPV6__IPV6_(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
      (__int64)a4 + v34,
      (__int64)v12 + v35);
  }
LABEL_43:
  *((_DWORD *)v14 + 116) = a6;
  v14[59] = a7;
  v14[60] = a8;
  v14[61] = a9;
  v36 = a10;
  v14[63] = 0LL;
  v14[64] = 0LL;
  v14[65] = 0LL;
  v14[66] = 0LL;
  v14[67] = 0LL;
  v14[68] = v36;
  v14[63] = *((_QWORD *)SpinLock + 12);
  *((_DWORD *)v14 + 124) = 1;
  v37 = *((_QWORD *)SpinLock + 56);
  if ( v37 )
  {
    v14[6] = v37;
  }
  else
  {
    v14[7] = *((_QWORD *)SpinLock + 60) + 8LL;
    v38 = *((_QWORD *)SpinLock + 60);
    v14[8] = v38;
    a11 = (_BYTE *)(v38 + 72);
    WfpAleIncrementWaitRefEx(v38 + 72, 1);
    v14 = SpinLocka;
  }
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 )
    {
      v39 = SpinLocka;
      v14 = 0LL;
      SpinLocka = 0LL;
      *((_WORD *)v39 + 20) = 256;
      *((_QWORD *)SpinLock + 56) = v39;
      goto LABEL_53;
    }
    v14 = SpinLocka;
  }
  v40 = Src;
  *((_BYTE *)v14 + 41) = 0;
  v14[4] = AlepComputeRedirectRecordSignature(v40);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AlepCreateRedirectRecord");
  v21 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v14 + 2));
  if ( !v21 )
  {
    *((_BYTE *)v14 + 40) = 1;
    WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  if ( v21 )
  {
LABEL_8:
    if ( v14 )
    {
      if ( *((_BYTE *)v14 + 40) )
      {
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 2),
          0LL);
      }
      AleRedirectRecordFree((void **)&SpinLocka, v20, v22);
    }
    return (unsigned int)v21;
  }
LABEL_53:
  v41 = a12;
  if ( a12 && v14 )
  {
    _InterlockedAdd((volatile signed __int32 *)v14 + 124, 1u);
    *v41 = SpinLocka;
  }
  return (unsigned int)v21;
}
