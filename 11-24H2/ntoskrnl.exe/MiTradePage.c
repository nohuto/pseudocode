/*
 * XREFs of MiTradePage
 * Callers:
 *     MiClaimPhysicalRun
 *     MiFindContiguousPagesEx
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_NODE_FROM_PFN
 *     MI_PAGE_TO_FULL_COLOR
 *     MiActivePageClaimCandidate
 *     MiAddMdlPageToTradeBlock
 *     MiColorHasSlists
 *     MiDemoteLargeFreePage
 *     MiDrainZeroLookasides
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnSlabType
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiLargeFreePageToMdl
 *     MiLockAndInsertPageInFreeList
 *     MiPfnLargeBitSet
 *     MiReleaseFreshPageLocked
 *     MiReuseStandbyPage
 *     MiSafeLockPage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSnapPageMoveInProgress
 *     MiStealPage
 *     MiSwapStackPage
 *     MiTradeTransitionPage
 *     MiTrimSharedPage
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockPage
 *     MiWaitForPageMoveComplete
 */

__int64 __fastcall MiTradePage(__int64 a1, ULONG_PTR a2, _DWORD *a3)
{
  unsigned int v3; // r13d
  __int64 v4; // rbp
  __int64 v5; // rax
  ULONG_PTR v6; // rbx
  unsigned int v8; // edi
  __int64 v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int8 v12; // r15
  unsigned int v13; // r10d
  unsigned int v14; // r8d
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // rbx
  __int64 active; // rax
  int v19; // eax
  signed __int64 v20; // rcx
  unsigned __int64 v21; // r8
  signed __int64 v22; // rdx
  signed __int64 v23; // rcx
  __int64 v24; // rcx
  int v26; // eax
  int v27; // r10d
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  unsigned int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  unsigned int v35; // r15d
  __int64 v36; // rax
  __int64 BaseResidentPage; // rbx
  int v38; // eax
  signed __int32 v39[8]; // [rsp+0h] [rbp-B8h] BYREF
  int v40; // [rsp+30h] [rbp-88h] BYREF
  __int64 v41; // [rsp+38h] [rbp-80h]
  __int64 v42; // [rsp+40h] [rbp-78h] BYREF
  __int64 v43; // [rsp+48h] [rbp-70h]
  __int64 v44; // [rsp+50h] [rbp-68h]
  __int64 v45; // [rsp+58h] [rbp-60h]
  _QWORD v46[11]; // [rsp+60h] [rbp-58h] BYREF
  int PfnPageSizeIndex; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v48; // [rsp+C0h] [rbp+8h]
  _QWORD *v51; // [rsp+D8h] [rbp+20h]
  int v52; // [rsp+D8h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 24);
  v4 = 0LL;
  v5 = *(_QWORD *)a1;
  v6 = a2;
  v40 = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  v41 = v5;
  if ( (v3 & 0x400000) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 28);
  }
  else
  {
    v8 = 0;
  }
  v43 = 0LL;
  v9 = -1LL;
  LODWORD(v44) = 1;
  v10 = 48 * a2 - 0x220000000000LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_4:
            v11 = -1LL;
            if ( *(_QWORD *)(a1 + 32) != -1LL )
            {
              v11 = *(_QWORD *)(a1 + 32);
            }
            v42 = v11;
            v12 = MiSafeLockPage(v6);
            if ( v12 == 17 )
            {
              ++dword_140EF5428;
              goto LABEL_45;
            }
            if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) != v41 )
            {
              if ( (v3 & 0x410000) != 0x410000 )
              {
                v38 = MiPfnLargeBitSet((__int64)&MiSystemPartition, v6);
                if ( v38 != 3 )
                {
                  *(_QWORD *)(a1 + 40) = MiPageSizes[v38];
                }
              }
              ++dword_140EF5430;
              goto LABEL_28;
            }
            v13 = 3;
            v14 = *(_BYTE *)(v10 + 34) & 7;
            PfnPageSizeIndex = 3;
            v15 = 0LL;
            v16 = 0;
            if ( (*(_QWORD *)(v10 + 40) & 0x10000000000LL) != 0 )
            {
              BaseResidentPage = MiGetBaseResidentPage(v10);
              v45 = BaseResidentPage;
              v52 = *(_BYTE *)(BaseResidentPage + 34) & 7;
              PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
              v16 = MI_PAGE_TO_FULL_COLOR(0xAAAAAAAAAAAAAAABuLL * ((BaseResidentPage + 0x220000000000LL) >> 4));
              v15 = *(_QWORD *)(v45 + 16);
              if ( v45 != v10 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v45 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              v14 = v52;
              if ( v52 == 6 )
              {
                ++dword_140EF5438;
                *(_QWORD *)(a1 + 40) = MiPageSizes[PfnPageSizeIndex];
                goto LABEL_28;
              }
              v13 = PfnPageSizeIndex;
            }
            if ( v14 != 5 )
            {
              break;
            }
            if ( MiIsPageOnBadList(v10) )
            {
              ++dword_140EF543C;
              goto LABEL_28;
            }
            if ( *(_QWORD *)(v10 + 8) == -8LL )
            {
              ++dword_140EF5440;
              goto LABEL_28;
            }
            if ( v27 == 3 )
            {
              v16 = MI_PAGE_TO_FULL_COLOR(a2);
            }
            if ( MiColorHasSlists(v16) )
            {
              if ( !MiInvalidPteConforms(v15) )
              {
                goto LABEL_98;
              }
              v29 = v28;
              if ( qword_140E2DD00 && (v28 & 0x10) == 0 )
              {
                v29 = v28 & ~qword_140E2DD00;
              }
              if ( HIDWORD(v29) != 4294967294 )
              {
LABEL_98:
                ++dword_140EF5444;
                goto LABEL_28;
              }
              if ( v43 == v10 )
              {
                if ( (_DWORD)v44 == (unsigned __int16)v28 >> 12 )
                {
                  ++dword_140EF5448;
                  goto LABEL_28;
                }
                ++dword_140EF540C;
              }
              v43 = v10;
              v44 = (unsigned __int16)v28 >> 12;
              MiUnlockPage(v10, v12);
              v30 = *(_QWORD *)(a1 + 16);
              ++dword_140EF5408;
              MiDrainZeroLookasides(v41, v10, v30, v16);
              v6 = a2;
            }
            else
            {
              if ( v13 == 3 )
              {
                break;
              }
              if ( (v3 & 0x2000000) != 0 && v13 <= 1 || (v3 & 0x1000000) != 0 && v13 == 2 )
              {
                goto LABEL_28;
              }
              v32 = MI_NODE_FROM_PFN(v10);
              v45 = *(_QWORD *)(v41 + 16) + 57216LL * v32;
              v46[0] = MiSnapPageMoveInProgress(v45, 2);
              v46[1] = MiSnapPageMoveInProgress(v33, 1);
              MiUnlockPage(v10, v12);
              v34 = v46;
              v35 = 0;
              v51 = v46;
              while ( 1 )
              {
                v36 = *v34 ^ MiWaitForPageMoveComplete(v45, 2 - (v35 != 0));
                v6 = a2;
                if ( (v36 & 0xFFFFFFFFFFFF0000uLL) != 0 )
                {
                  break;
                }
                ++v35;
                v34 = ++v51;
                if ( v35 >= 2 )
                {
                  if ( v35 == 2 )
                  {
                    ++dword_140EF5434;
                    *(_QWORD *)(a1 + 40) = MiPageSizes[PfnPageSizeIndex];
                    goto LABEL_45;
                  }
                  v6 = a2;
                  goto LABEL_4;
                }
              }
            }
          }
          if ( _bittest64((const signed __int64 *)(v10 + 40), 0x35u) )
          {
            ++dword_140EF5428;
            goto LABEL_28;
          }
          if ( (v3 & 0x410000) != 0x410000 && (unsigned int)MiGetPfnSlabType(v10, v15) != 9 )
          {
            ++dword_140EF542C;
            goto LABEL_28;
          }
          if ( (*(_DWORD *)(v10 + 32) & 0x40000000) != 0 && (v3 & 0x10000000) == 0 )
          {
            ++dword_140EF5468;
            goto LABEL_28;
          }
          if ( v14 > 1 )
          {
            break;
          }
          if ( v13 == 3 )
          {
            v6 = a2;
            if ( (v3 & 0x400000) != 0 || (unsigned int)MiUnlinkFreeOrZeroedPage(a2, 0LL, 256) )
            {
LABEL_25:
              ++dword_140EF5404;
              if ( (v3 & 0x400000) == 0 )
              {
                MiAddMdlPageToTradeBlock(a1, v6);
              }
              v4 = 1LL;
              if ( v12 == 17 )
              {
                goto LABEL_45;
              }
            }
            else
            {
              ++dword_140EF5450;
            }
LABEL_28:
            _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v12 < 2u )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
              }
              __writecr8(v12);
            }
            goto LABEL_45;
          }
          v31 = MiPageSizes[v13];
          v48 = v31;
          if ( (v3 & 0x2000000) != 0 && v31 >= 0x200 || (v3 & 0x1000000) != 0 && v31 == 16 )
          {
            goto LABEL_28;
          }
          v6 = a2;
          if ( (a2 & ~(v31 - 1)) == a2
            && (v3 & 0x400000) == 0
            && *(_QWORD *)(a1 + 16) >= v31
            && v31 + a2 - 1 <= *(_QWORD *)(a1 + 48)
            && (*(_QWORD *)(v10 + 40) & 0x20000000000LL) == 0 )
          {
            MiLargeFreePageToMdl(a2, v13, *(_QWORD *)(a1 + 56), v3, v12);
            v4 = v48;
            dword_140EF5404 += v48;
            goto LABEL_45;
          }
          if ( (unsigned int)MiDemoteLargeFreePage(a2, v12) )
          {
            v12 = 17;
            goto LABEL_25;
          }
        }
        if ( (HIBYTE(*(_DWORD *)(v10 + 32)) & 0x80u) != 0 )
        {
          break;
        }
        if ( v14 > 4 )
        {
          if ( v14 != 6 )
          {
            ++dword_140EF5478;
            goto LABEL_28;
          }
          goto LABEL_18;
        }
        if ( (v3 & 0x4000000) == 0 && (*(_QWORD *)(v10 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v10 + 8) > 0 )
        {
          ++dword_140EF546C;
          goto LABEL_28;
        }
        if ( (v3 & 0x200000) != 0 && MiIsPageOnBadList(v10) )
        {
LABEL_129:
          ++dword_140EF5470;
          goto LABEL_28;
        }
        v26 = MiTradeTransitionPage(v10, v12, v8, v3, &v42);
        if ( v26 != 2 )
        {
          if ( v26 != 3 )
          {
            goto LABEL_45;
          }
          v9 = v42;
          if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) != v41 )
          {
            goto LABEL_96;
          }
          if ( (v3 & 0x400000) == 0 )
          {
            goto LABEL_42;
          }
          goto LABEL_54;
        }
        v6 = a2;
      }
      if ( v14 == 2 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v10 + 32) )
        {
          ++dword_140EF5454;
        }
        else if ( MiReuseStandbyPage(v10) )
        {
          v4 = 1LL;
          MiAddMdlPageToTradeBlock(a1, a2);
        }
        else
        {
          MiReleaseFreshPageLocked(v10);
          ++dword_140EF5450;
        }
        goto LABEL_28;
      }
      if ( v14 != 6
        || (*(_DWORD *)(v10 + 32) & 0x100000) != 0
        || (unsigned __int16)*(_DWORD *)(v10 + 32) != 1
        || ((*(_QWORD *)(v10 + 40) >> 60) & 7) == 2
        || (*(_QWORD *)v10 & 1) == 0
        || (*(_DWORD *)(v10 + 32) & 0x8000000) != 0 )
      {
        ++dword_140EF5464;
        goto LABEL_28;
      }
LABEL_18:
      if ( (v3 & 0x200000) != 0 && MiIsPageOnBadList(v10) )
      {
        goto LABEL_129;
      }
      if ( ((*(_QWORD *)(v10 + 40) >> 60) & 7) != 2 )
      {
        break;
      }
      if ( (v3 & 8) != 0 )
      {
LABEL_142:
        ++dword_140EF5474;
        goto LABEL_28;
      }
      MiUnlockPage(v10, v12);
      if ( (unsigned int)MiSwapStackPage(v41, v10, *(_DWORD *)(a1 + 28), v3, (unsigned __int64 *)&v42, &v40) )
      {
        v9 = v42;
        if ( v40 )
        {
          ++dword_140EF5414;
        }
        else
        {
          ++dword_140EF5420;
        }
LABEL_39:
        *(_QWORD *)(v10 + 16) = CLFS_LSN_NULL_EXT;
        MiSetOriginalPtePfnFromFreeList((__int64 *)(v10 + 16));
        if ( (v3 & 0x400000) == 0 )
        {
          _InterlockedOr(v39, 0);
          v20 = *(_QWORD *)(v10 + 24);
          v21 = (unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59;
          v22 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v10 + 24),
                  v21 ^ (v20 ^ v21) & 0xC7FFFFFFFFFFFFFFuLL,
                  v20);
          if ( v20 != v22 )
          {
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v10 + 24),
                      v21 ^ (v21 ^ v22) & 0xC7FFFFFFFFFFFFFFuLL,
                      v22);
            }
            while ( v23 != v22 );
          }
LABEL_42:
          v24 = *(_QWORD *)(a1 + 56);
          if ( v24 )
          {
            *(_QWORD *)(v24 + 8 * ((unsigned __int64)*(unsigned int *)(v24 + 40) >> 12) + 48) = a2;
            *(_DWORD *)(v24 + 40) += 4096;
          }
          goto LABEL_44;
        }
LABEL_54:
        MiLockAndInsertPageInFreeList(v10);
LABEL_44:
        v4 = 1LL;
        goto LABEL_45;
      }
      if ( ((*(_QWORD *)(v10 + 40) >> 60) & 7) == 2 )
      {
        ++dword_140EF547C;
        goto LABEL_45;
      }
      ++dword_140EF5424;
      v6 = a2;
    }
    v17 = v41;
    active = MiActivePageClaimCandidate(v41, v10, 1, v3, 1, a3);
    if ( active )
    {
      ++dword_140EF54FC;
      *(_QWORD *)(a1 + 40) = active;
      goto LABEL_28;
    }
    if ( (v3 & 8) != 0 )
    {
      goto LABEL_142;
    }
    v19 = *(__int64 *)(v10 + 40) < 0
        ? MiTrimSharedPage(v10, v12, v3)
        : MiStealPage(v10, v12, v3, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 28), &v42);
    if ( v19 != 2 )
    {
      break;
    }
    v6 = a2;
  }
  if ( v19 )
  {
    v9 = v42;
    if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) == v17 )
    {
      ++dword_140EF5418;
      goto LABEL_39;
    }
LABEL_96:
    ++dword_140EF5430;
    MiLockAndInsertPageInFreeList(v10);
  }
  else
  {
    ++dword_140EF5484;
  }
LABEL_45:
  *(_QWORD *)(a1 + 32) = v9;
  return v4;
}
