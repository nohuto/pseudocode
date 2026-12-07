/*
 * XREFs of IppFindOrCreatePath
 * Callers:
 *     IppEvaluateSortInformation
 *     IppGetAllBestRouteParameters
 *     IppJoinPath
 *     IppRouteToDestination
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     IppAllocatePathUnderLock
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindNextHopAtDpcHelper
 *     IppFindPath
 *     IppFindPathUnderLock
 *     IppFindSourceAtDpcHelper
 *     IppGetNextHopFromPath
 *     IppLogRouteLookupEvent
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, void *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // r15
  unsigned int v8; // r13d
  volatile signed __int64 *v9; // rdi
  volatile signed __int64 *v10; // r14
  _QWORD *Path; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  KIRQL v14; // al
  volatile signed __int64 *NextHopFromPath; // rbx
  __int128 *v17; // r9
  char v18; // si
  int NextHopAtDpcHelper; // eax
  __int64 SourceAtDpcHelper; // rax
  __int64 v21; // r14
  int v22; // edx
  _DWORD *v23; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathUnderLock; // rax
  __int128 *v25; // r9
  int v26; // [rsp+30h] [rbp-61h]
  void *v27; // [rsp+38h] [rbp-59h]
  __int64 v28; // [rsp+40h] [rbp-51h]
  __int64 v29; // [rsp+40h] [rbp-51h]
  char v30; // [rsp+58h] [rbp-39h] BYREF
  KIRQL NewIrql; // [rsp+59h] [rbp-38h]
  int v32; // [rsp+5Ch] [rbp-35h] BYREF
  PVOID v33; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-29h] BYREF
  PVOID P; // [rsp+70h] [rbp-21h] BYREF
  __int64 v36; // [rsp+78h] [rbp-19h]
  int v37; // [rsp+80h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF

  v6 = a5;
  v37 = *(_DWORD *)(a1 + 20);
  v8 = 0;
  v36 = 0LL;
  v30 = 0;
  v34 = 0;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v33 = 0LL;
  v32 = 0;
  NewIrql = -1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Path = (_QWORD *)IppFindPath(a1, &v34, a2, a3, a4, a5);
  v12 = (__int64)Path;
  if ( Path )
  {
    *a6 = (__int64)Path;
    if ( (unk_1402338A5 & 0x20) != 0 )
    {
      NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath(Path);
      v17 = a5 ? **(__int128 ***)(a5 + 16) : 0LL;
      LOBYTE(v28) = 0;
      IppLogRouteLookupEvent(
        a1,
        "IppFindPath",
        a2,
        v17,
        a4,
        -1,
        (__int64)NextHopFromPath,
        v28,
        *(_BYTE *)(v12 + 40) & 7,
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
    v13 = v36;
    goto LABEL_4;
  }
  v18 = v30;
  while ( 1 )
  {
    NewIrql = KfRaiseIrql(2u);
    LOBYTE(v26) = v18 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(a1, a4, a2, a3, a5, v26, v27, &P, &v33, &v32);
    v9 = (volatile signed __int64 *)P;
    v8 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      if ( (unk_1402338A5 & 0x20) != 0 )
      {
        if ( a5 )
        {
          v25 = **(__int128 ***)(a5 + 16);
        }
        else
        {
          v25 = 0LL;
        }
        LOBYTE(v29) = 0;
        IppLogRouteLookupEvent(a1, "IppFindOrCreatePath", a2, v25, a4, -1, (__int64)P, v29, v32, NextHopAtDpcHelper);
      }
      v13 = v36;
      goto LABEL_41;
    }
    v30 = 0;
    SourceAtDpcHelper = IppFindSourceAtDpcHelper((UCHAR *)a2, (__int64)P, a4, a5, &v32, &v30);
    v18 = v30;
    v21 = SourceAtDpcHelper;
    v36 = SourceAtDpcHelper;
    if ( !v30 )
    {
      break;
    }
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v9);
    }
    else if ( *(_DWORD *)v9 == 1701736521 )
    {
      IppDereferenceNeighbor(v9);
    }
    P = 0LL;
    if ( v33 )
    {
      IppDereferenceRoute((volatile signed __int64 *)v33);
      v33 = 0LL;
    }
    v32 = 0;
    KeLowerIrql(NewIrql);
  }
  if ( !SourceAtDpcHelper )
  {
    v8 = -1073741251;
    v13 = 0LL;
LABEL_41:
    v10 = (volatile signed __int64 *)v33;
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
      {
        ;
      }
      ++v22;
      v23 += 16;
    }
    while ( v22 <= *(_DWORD *)(a1 + 840) );
    v9 = (volatile signed __int64 *)P;
  }
  if ( a4 && !a5 )
  {
    v6 = v21;
  }
  PathUnderLock = IppFindPathUnderLock(a1, v34, a2, a3, a4, v6, 1);
  v10 = (volatile signed __int64 *)v33;
  v12 = (__int64)PathUnderLock;
  if ( PathUnderLock
    || (v13 = v36, (v12 = IppAllocatePathUnderLock(a1, v32, a2, v36, (__int64)v9, (__int64)v33, v37)) != 0) )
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
  {
    KeLowerIrql(v14);
  }
  if ( v13 )
  {
    IppDereferenceLocalAddress(v13);
  }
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
  {
    IppDereferenceRoute(v10);
  }
  return v8;
}
