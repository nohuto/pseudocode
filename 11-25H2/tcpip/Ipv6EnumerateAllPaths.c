/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1400DB850
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1400DCD20 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // r15
  int v4; // r14d
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  int v7; // ecx
  __int64 NextCompartment; // rax
  __int64 v9; // r12
  int v10; // edx
  _DWORD *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v12; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rdi
  _LIST_ENTRY *Blink; // rdx
  __int64 v16; // r8
  unsigned int v17; // edi
  __int64 i; // rdx
  unsigned int v20; // ebx
  unsigned int *v21; // rax
  int v22; // [rsp+28h] [rbp-49h]
  unsigned int v23; // [rsp+2Ch] [rbp-45h]
  __int64 v24; // [rsp+30h] [rbp-41h]
  __int64 v25; // [rsp+38h] [rbp-39h]
  __int64 v26; // [rsp+40h] [rbp-31h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  __int128 v29; // [rsp+88h] [rbp+17h] BYREF
  __int64 v30; // [rsp+98h] [rbp+27h]

  v30 = 0LL;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v29 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v2 )
    return 3221225474LL;
  v7 = v2 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v24 = *(_QWORD *)(a1 + 16);
  v25 = *(_QWORD *)(a1 + 56);
  v26 = *(_QWORD *)(a1 + 40);
  v22 = *(_DWORD *)(a1 + 88);
  IppGetThreadCompartmentInfo((__int64)&Ipv6Global, (__int64)&v29);
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment(&Ipv6Global, v6, &v29);
    v9 = NextCompartment;
    if ( !NextCompartment )
    {
      *(_DWORD *)(a1 + 88) = v3;
      return v5;
    }
    v23 = *(_DWORD *)NextCompartment;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(NextCompartment + 832), &LockHandle);
    v10 = 0;
    if ( *(int *)(v9 + 840) >= 0 )
    {
      v11 = (_DWORD *)(v9 + 896);
      do
      {
        while ( *v11 )
          ;
        ++v10;
        v11 += 16;
      }
      while ( v10 <= *(_DWORD *)(v9 + 840) );
    }
    v4 += *(_DWORD *)(v9 + 1196);
    v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v9 + 1176);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 1176), &Enumerator);
    while ( 1 )
    {
      v13 = RtlEnumerateEntryHashTable(v12, &Enumerator);
      if ( !v13 )
        break;
      v14 = v13 - 2;
      if ( *(_DWORD *)(v9 + 20) == LODWORD(v13[-1].Linkage.Flink) )
      {
        if ( (_DWORD)v3 == v22 )
        {
          v5 = 261;
          break;
        }
        Blink = v14->Linkage.Flink->Blink;
        v16 = v24 + 16 * ((unsigned int)v3 + 2 * v3);
        *(_DWORD *)v16 = Blink->Flink->Flink;
        *(_QWORD *)(v16 + 8) = Blink[1].Flink;
        *(_OWORD *)(v16 + 16) = *(_OWORD *)v14->Signature;
        *(_OWORD *)(v16 + 32) = *(_OWORD *)*(_QWORD *)v14->Linkage.Flink[1].Flink;
        if ( v25 )
          IppFillPathRodUnderLock(0x10uLL, (__int64)v14, v25 + 112LL * (unsigned int)v3);
        if ( v26 )
        {
          *(_DWORD *)(v26 + 8 * v3 + 4) = v14[7].Linkage.Blink != 0LL;
          *(_DWORD *)(v26 + 8 * v3) = v14[7].Linkage.Flink != 0LL;
        }
        v3 = (unsigned int)(v3 + 1);
        v12 = (_RTL_DYNAMIC_HASH_TABLE *)(v9 + 1176);
      }
    }
    v17 = v5;
    RtlEndEnumerationHashTable(v12, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceCompartment((PVOID)v9);
    if ( v5 )
      break;
    v6 = v23;
  }
  for ( i = v23; ; i = v20 )
  {
    v21 = (unsigned int *)IppGetNextCompartment(&Ipv6Global, i, &v29);
    if ( !v21 )
      break;
    v4 += v21[299];
    v20 = *v21;
    IppDereferenceCompartment(v21);
  }
  *(_DWORD *)(a1 + 88) = v4;
  return v22 != 0 ? v17 : 0;
}
