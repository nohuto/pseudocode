/*
 * XREFs of MmMarkPhysicalMemoryAsBad
 * Callers:
 *     MiScrubLargePage
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiAllocatePool
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiGetPfnSlabType
 *     MiInsertPageInList
 *     MiIsPageInHugePfn
 *     MiIsPageOnBadList
 *     MiIsPfnCommitNotCharged
 *     MiIsPfnFromChargedSlabAllocation
 *     MiMarkFileOnlyPfnBad
 *     MiMarkHugePfnBad
 *     MiReferencePagePartition
 *     MiReleaseNonPagedResources
 *     MiSafeLockPage
 *     MiSetPfnContainingFrame
 *     MiSetPfnRemovalRequested
 *     MiStoreDiscardPoisonedPage
 *     MiUnlockPage
 *     PsDereferencePartition
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall MmMarkPhysicalMemoryAsBad(int *a1, _DWORD *a2)
{
  int v2; // r12d
  ULONG_PTR v4; // rdi
  ULONG_PTR v5; // r15
  int v6; // r12d
  unsigned int v7; // r14d
  __int64 v8; // rbx
  unsigned int v9; // eax
  char v10; // al
  unsigned __int8 v11; // si
  ULONG *v12; // r15
  __int64 v13; // r13
  _QWORD *Pool; // rsi
  ULONG *v15; // rcx
  BOOL v16; // esi
  __int64 v17; // rdx
  ULONG *v18; // r15
  int ContiguousPages; // esi
  int v20; // edx
  char v21[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONG *v22; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+80h] [rbp-80h]
  ULONG_PTR v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+94h] [rbp-6Ch]
  ULONG_PTR v27; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  _QWORD *v29; // [rsp+A8h] [rbp-58h]
  ULONG *v30; // [rsp+B0h] [rbp-50h] BYREF
  char v31[88]; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR v32; // [rsp+110h] [rbp+10h]

  v2 = *a1;
  v29 = a2;
  v27 = 0LL;
  v22 = 0LL;
  if ( (v2 & 0xFFFu) > 1 )
  {
    return 3221225711LL;
  }
  if ( (*a2 & 0xFFF) != 0 )
  {
    return 3221225712LL;
  }
  if ( (MiFlags & 0x10000000) == 0 )
  {
    return 3221225474LL;
  }
  v4 = *(_QWORD *)a1 >> 12;
  v28 = *(_QWORD *)a2 >> 12;
  v5 = v4 + v28;
  v24 = v4 + v28;
  if ( v4 >= v4 + v28 )
  {
    return 3221225711LL;
  }
  v26 = 0;
  v25 = 0;
  v6 = (((v2 & 1) == 0) << 28) + 739246080;
  v7 = 0;
  v8 = 48 * v4 - 0x220000000000LL;
  while ( v4 < v5 )
  {
    if ( (unsigned int)MiIsPageInHugePfn(v4) )
    {
      v9 = MiMarkHugePfnBad(v4, v6);
    }
    else
    {
      v10 = MiSafeLockPage(v4);
      v11 = v10;
      if ( v10 == 17 )
      {
        v7 = -1073741584;
        goto LABEL_67;
      }
      if ( !_bittest64((const signed __int64 *)(v8 + 40), 0x35u) )
      {
        MiReferencePagePartition(v8, 1, &v22);
        MiUnlockPage(v8, v11);
        v12 = v22;
        if ( !v22 )
        {
          v7 = -1073741558;
LABEL_66:
          v5 = v24;
          goto LABEL_67;
        }
        v13 = *((_QWORD *)v22 + 23);
        if ( (int)MiAcquireNonPagedResources(v22, 2uLL, 0LL, 0) < 0 )
        {
          v7 = -1073741670;
          ContiguousPages = -1073741670;
          PsDereferencePartition(v13);
          goto LABEL_69;
        }
        Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1816291661);
        v21[0] = MiSafeLockPage(v4);
        if ( v21[0] == 17 )
        {
          v7 = -1073741584;
          v15 = v12;
          goto LABEL_22;
        }
        if ( *((ULONG **)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) != v22 )
        {
          MiUnlockPage(v8, v21[0]);
          MiReleaseNonPagedResources((__int64)v22, 2uLL);
          PsDereferencePartition(v13);
          if ( Pool )
          {
            ExFreePoolWithTag(Pool, 0);
          }
          --v4;
          v8 -= 48LL;
          goto LABEL_66;
        }
        if ( (v6 & 0x10000000) != 0 && *(char *)(v8 + 35) >= 0 )
        {
          v23 = *(_DWORD *)(v8 + 32);
          HIBYTE(v23) |= 0x80u;
          *(_DWORD *)(v8 + 32) = v23;
        }
        if ( (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 )
        {
          MiUnlockPage(v8, v21[0]);
          MiReleaseNonPagedResources((__int64)v22, 2uLL);
          PsDereferencePartition(v13);
          if ( Pool )
          {
            ExFreePoolWithTag(Pool, 0);
          }
          v7 = 259;
          goto LABEL_66;
        }
        if ( (*(_BYTE *)(v8 + 34) & 7) == 5
          && (_bittest64((const signed __int64 *)(v8 + 40), 0x35u) || MiIsPageOnBadList(v8)) )
        {
          MiUnlockPage(v8, v21[0]);
          v15 = v22;
LABEL_22:
          MiReleaseNonPagedResources((__int64)v15, 2uLL);
          PsDereferencePartition(v13);
          if ( Pool )
          {
            ExFreePoolWithTag(Pool, 0);
          }
          goto LABEL_66;
        }
        MiSetPfnRemovalRequested(v8, 1, 0, Pool);
        v7 = 0;
        v16 = 0;
        if ( (unsigned int)MiGetPfnSlabType(v8) != 9 )
        {
          v16 = MiIsPfnFromChargedSlabAllocation(v8, v17) == 0;
        }
        if ( *(char *)(v8 + 35) >= 0 || v22[301] == -1 )
        {
          goto LABEL_47;
        }
        v18 = v22;
        if ( (v22[427] & 2) == 0 )
        {
          goto LABEL_48;
        }
        if ( *(__int64 *)(v8 + 40) < 0 || !(unsigned int)MiIsPfnCommitNotCharged(v8) )
        {
LABEL_47:
          v18 = v22;
        }
        else
        {
          v18 = v22;
          MiStoreDiscardPoisonedPage((__int64)v22, v8, (unsigned __int8 *)v21);
        }
LABEL_48:
        if ( v21[0] != 17 )
        {
          MiUnlockPage(v8, v21[0]);
        }
        if ( v16 )
        {
          memset_0(v31, 0, sizeof(v31));
          v30 = v18;
          v32 = v4;
          KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDemoteSlabEntriesDpc, (KDEFERRED_ROUTINE *)&v30);
        }
        ContiguousPages = MiFindContiguousPagesEx(
                            (__int64)v18,
                            v4,
                            v4,
                            0LL,
                            0,
                            1LL,
                            1,
                            0x80000000,
                            255,
                            v6 | 0x10000000u,
                            0,
                            0LL,
                            0LL,
                            &v27);
        v21[0] = MiSafeLockPage(v4);
        if ( v21[0] == 17 )
        {
          v7 = -1073741584;
          goto LABEL_63;
        }
        if ( ContiguousPages >= 0 )
        {
          if ( (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 )
          {
            HIWORD(v23) = HIWORD(*(_DWORD *)(v8 + 32));
            LOWORD(v23) = 0;
            *(_DWORD *)(v8 + 32) = v23;
            MiSetPfnContainingFrame(v8, 0LL);
            MiInsertPageInList(v8, 0x20u);
LABEL_62:
            MiUnlockPage(v8, v21[0]);
            v18 = v22;
LABEL_63:
            MiReleaseNonPagedResources((__int64)v18, 1uLL);
          }
          else
          {
            MiUnlockPage(v8, v21[0]);
            MiFreeContiguousPages(v4, 1uLL, 0);
          }
          PsDereferencePartition(v13);
          if ( ContiguousPages == -1073741523 || ContiguousPages == -1073741670 )
          {
            v7 = ContiguousPages;
LABEL_69:
            v5 = v24;
            goto LABEL_72;
          }
          goto LABEL_66;
        }
        if ( !MiIsPageOnBadList(v8) )
        {
          if ( (*(_DWORD *)(v8 + 32) & 0x40000000) == 0 )
          {
            goto LABEL_62;
          }
          v7 = 259;
          byte_140E302D0 = 1;
          v25 = 1;
        }
        ContiguousPages = v20;
        goto LABEL_62;
      }
      MiUnlockPage(v8, v10);
      v9 = MiMarkFileOnlyPfnBad(v8, v6);
    }
    v7 = v9;
    if ( v9 == -1073740748 )
    {
      --v4;
      v8 -= 48LL;
    }
LABEL_67:
    ++v4;
    v8 += 48LL;
  }
  ContiguousPages = v26;
LABEL_72:
  if ( v25 && stru_140E30028.Header.SignalState && ((unsigned __int8)MiFlags & 0x30u) >= 0x20 )
  {
    ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_PENDING_REMOVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  *v29 = (v28 + v4 - v5) << 12;
  if ( v28 == 1 )
  {
    return v7;
  }
  return (unsigned int)ContiguousPages;
}
