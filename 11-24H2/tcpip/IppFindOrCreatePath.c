/*
 * XREFs of IppFindOrCreatePath @ 0x140017D30
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     IppFindPathUnderLock @ 0x140022B70 (IppFindPathUnderLock.c)
 *     IppFindNextHopAtDpcHelper @ 0x140052160 (IppFindNextHopAtDpcHelper.c)
 *     IppFindSourceAtDpcHelper @ 0x140052EA0 (IppFindSourceAtDpcHelper.c)
 *     IppLogRouteLookupEvent @ 0x14007A4B0 (IppLogRouteLookupEvent.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // r15
  unsigned int v8; // r13d
  volatile signed __int64 *v9; // rdi
  volatile signed __int64 *v10; // r14
  __int64 Path; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  KIRQL v14; // al
  volatile signed __int64 *NextHopFromPath; // rbx
  __int64 v17; // r9
  char v18; // si
  int NextHopAtDpcHelper; // eax
  __int64 SourceAtDpcHelper; // rax
  __int64 v21; // r14
  int v22; // edx
  _DWORD *v23; // rcx
  __int64 PathUnderLock; // rax
  __int64 v25; // r9
  __int64 v26; // [rsp+30h] [rbp-61h]
  char v27; // [rsp+58h] [rbp-39h] BYREF
  KIRQL NewIrql; // [rsp+59h] [rbp-38h]
  unsigned int v29; // [rsp+5Ch] [rbp-35h] BYREF
  PVOID v30; // [rsp+60h] [rbp-31h]
  unsigned int v31; // [rsp+68h] [rbp-29h] BYREF
  PVOID P; // [rsp+70h] [rbp-21h]
  __int64 v33; // [rsp+78h] [rbp-19h]
  int v34; // [rsp+80h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF

  v6 = a5;
  v34 = *(_DWORD *)(a1 + 20);
  v8 = 0;
  v33 = 0LL;
  v27 = 0;
  v31 = 0;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  v29 = 0;
  NewIrql = -1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Path = IppFindPath(a1, &v31, a2, a3, a4, a5);
  v12 = Path;
  if ( Path )
  {
    *a6 = Path;
    if ( (byte_1402339C5 & 0x20) != 0 )
    {
      NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath(Path);
      if ( a5 )
        v17 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v17) = 0;
      IppLogRouteLookupEvent(
        a1,
        (unsigned int)"IppFindPath",
        a2,
        v17,
        a4,
        -1,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(v12 + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *(_DWORD *)NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
        }
        else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
        {
          IppDereferenceNeighbor(NextHopFromPath);
        }
      }
    }
LABEL_3:
    v13 = v33;
    goto LABEL_4;
  }
  v18 = v27;
  while ( 1 )
  {
    NewIrql = KfRaiseIrql(2u);
    LOBYTE(v26) = v18 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(a1, a4, a2, a3, a5, v26);
    v9 = (volatile signed __int64 *)P;
    v8 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      if ( (byte_1402339C5 & 0x20) != 0 )
      {
        if ( a5 )
          v25 = **(_QWORD **)(a5 + 16);
        else
          LODWORD(v25) = 0;
        IppLogRouteLookupEvent(
          a1,
          (unsigned int)"IppFindOrCreatePath",
          a2,
          v25,
          a4,
          -1,
          (__int64)P,
          0,
          v29,
          NextHopAtDpcHelper);
      }
      v13 = v33;
      goto LABEL_41;
    }
    v27 = 0;
    SourceAtDpcHelper = IppFindSourceAtDpcHelper(a2, P, a4, a5, &v29, &v27);
    v18 = v27;
    v21 = SourceAtDpcHelper;
    v33 = SourceAtDpcHelper;
    if ( !v27 )
      break;
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v9);
    }
    else if ( *(_DWORD *)v9 == 1701736521 )
    {
      IppDereferenceNeighbor(v9);
    }
    P = 0LL;
    if ( v30 )
    {
      IppDereferenceRoute((volatile signed __int64 *)v30);
      v30 = 0LL;
    }
    v29 = 0;
    KeLowerIrql(NewIrql);
  }
  if ( !SourceAtDpcHelper )
  {
    v8 = -1073741251;
    v13 = 0LL;
LABEL_41:
    v10 = (volatile signed __int64 *)v30;
    goto LABEL_36;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &LockHandle);
  v22 = 0;
  if ( *(int *)(a1 + 840) >= 0 )
  {
    v23 = (_DWORD *)(a1 + 896);
    do
    {
      while ( *v23 )
        ;
      ++v22;
      v23 += 16;
    }
    while ( v22 <= *(_DWORD *)(a1 + 840) );
    v9 = (volatile signed __int64 *)P;
  }
  if ( a4 && !a5 )
    v6 = v21;
  PathUnderLock = IppFindPathUnderLock(a1, v31, a2, a3, a4, v6, 1);
  v10 = (volatile signed __int64 *)v30;
  v12 = PathUnderLock;
  if ( PathUnderLock || (v13 = v33, (v12 = IppAllocatePathUnderLock(a1, v29, a2, v33, v9, v30, v34)) != 0) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_3;
  }
  v8 = -1073741670;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_36:
  v12 = 0LL;
LABEL_4:
  v14 = NewIrql;
  *a6 = v12;
  if ( v14 != 0xFF )
    KeLowerIrql(v14);
  if ( v13 )
    IppDereferenceLocalAddress(v13);
  if ( v9 )
  {
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v9);
    }
    else if ( *(_DWORD *)v9 == 1701736521 )
    {
      IppDereferenceNeighbor(v9);
    }
  }
  if ( v10 )
    IppDereferenceRoute(v10);
  return v8;
}
