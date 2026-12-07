/*
 * XREFs of MiPfnsWorthTrying
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiFindContiguousPagesEx
 *     MiFindRebuildCandidate
 *     MiScrubNode
 *     MmIdentifyPhysicalMemory
 *     MmRelocatePfnList
 * Callees:
 *     memset_0
 *     MiActivePageClaimCandidate
 *     MiClusterVadFull
 *     MiFindNextLowerLargePageCandidate
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnSlabType
 *     MiIsPageOnBadList
 *     MiPfnLargeBitSet
 *     MiRequestIoPageMdlCacheRelease
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 *     MiUnlockPage
 */

unsigned __int64 __fastcall MiPfnsWorthTrying(__int64 a1, unsigned __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v8; // rbp
  _DWORD *v9; // r10
  __int16 v10; // r13
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r11
  unsigned int PfnPageSizeIndex; // r14d
  unsigned int v17; // edi
  int v18; // esi
  char v19; // cl
  int v20; // eax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 active; // rax
  ULONG_PTR v25; // rcx
  char v26; // al
  unsigned __int8 v27; // bp
  __int64 BaseResidentPage; // rsi
  __int64 v29; // r8
  __int64 i; // r9
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // r15
  __int64 v34; // r8
  unsigned int v35; // r9d
  __int64 j; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // r15
  unsigned __int64 v47; // rax
  int v48; // eax
  __int64 v49; // r8
  unsigned __int64 NextLowerLargePageCandidate; // rax
  unsigned __int64 v51; // [rsp+30h] [rbp-48h]
  __int64 v53; // [rsp+88h] [rbp+10h]

  v8 = a1;
  if ( (MiZeroCont & 2) != 0 )
  {
    memset_0(&MiCont, 0, 0x354uLL);
  }
  v9 = a5;
  v10 = *(_WORD *)v8;
  v11 = -1LL;
  v51 = -1LL;
  v12 = a2 + 48 * a3;
  *a5 = 0;
  v53 = 0LL;
  while ( 1 )
  {
    v13 = 0xFFFFDE0000000000uLL;
    v14 = 0x140000000uLL;
    v15 = 0xAAAAAAAAAAAAAAABuLL;
    if ( a2 >= v12 )
    {
      return 0LL;
    }
    if ( ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FF) != v10 )
    {
      v45 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
      v46 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4);
      if ( (a4 & 0x410000) != 0x410000 )
      {
        v48 = MiPfnLargeBitSet((__int64)&MiSystemPartition, v45);
        if ( v48 != 3 )
        {
          v49 = MiPageSizes[v48];
          v45 &= ~(v49 - 1);
          NextLowerLargePageCandidate = MiFindNextLowerLargePageCandidate((__int64)&MiSystemPartition, v45, v49);
          if ( NextLowerLargePageCandidate < v45 )
          {
            ++dword_140EF55B8;
            ++dword_140EF5590;
            return v46 - NextLowerLargePageCandidate;
          }
          ++dword_140EF55B4;
        }
      }
      ++dword_140EF5590;
      return v46 - v45;
    }
    PfnPageSizeIndex = 3;
    v17 = HIWORD(*(_DWORD *)(a2 + 32)) & 7;
    if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) != 0 )
    {
      v17 = *(_BYTE *)(a2 + 34) & 7;
      v25 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
      if ( KeGetCurrentIrql() < 2u )
      {
        v26 = MiSafeLockPage(v25);
      }
      else
      {
        v26 = MiSafeLockPageAtDpc(v25);
      }
      v27 = v26;
      if ( v26 == 17 )
      {
        goto LABEL_24;
      }
      if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) != 0 )
      {
        BaseResidentPage = MiGetBaseResidentPage(a2);
        v17 = *(_BYTE *)(BaseResidentPage + 34) & 7;
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
        if ( BaseResidentPage != a2 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      MiUnlockPage(a2, v27);
      v11 = v51;
      v9 = a5;
      v15 = 0xAAAAAAAAAAAAAAABuLL;
      v8 = a1;
      v13 = 0xFFFFDE0000000000uLL;
      if ( PfnPageSizeIndex == 3 )
      {
        goto LABEL_24;
      }
      v29 = MiPageSizes[PfnPageSizeIndex];
      if ( v17 == 6 )
      {
        v41 = ~(v29 - 1) & (0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        v42 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4);
        v43 = MiFindNextLowerLargePageCandidate(a1, v41, v29);
        if ( v43 < v41 )
        {
          ++dword_140EF5598;
          return v42 - v43;
        }
        else
        {
          ++dword_140EF5594;
          return v42 - v41;
        }
      }
      v14 = 0x140000000uLL;
    }
    if ( v17 == 5 )
    {
      break;
    }
    if ( v17 <= 1 )
    {
      if ( PfnPageSizeIndex == 3 )
      {
        goto LABEL_24;
      }
      goto LABEL_75;
    }
    v18 = 0;
    v19 = 0;
    if ( (a4 & 0x10000000) != 0 )
    {
      if ( v17 == 2 || v17 == 7 )
      {
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) )
        {
          MiRequestIoPageMdlCacheRelease(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
          if ( (unsigned __int16)*(_DWORD *)(a2 + 32) )
          {
            ++dword_140EF562C;
            return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
          }
        }
        goto LABEL_24;
      }
      if ( v17 != 6
        || (*(_BYTE *)(a2 + 34) & 0x10) != 0
        || (unsigned __int16)*(_DWORD *)(a2 + 32) != 1
        || ((*(_QWORD *)(a2 + 40) >> 60) & 7) == 2
        || (*(_DWORD *)(a2 + 32) & 0x8000000) != 0
        || (*(_QWORD *)a2 & 1) == 0 )
      {
        ++dword_140EF562C;
        return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
      }
      goto LABEL_21;
    }
    if ( *(char *)(a2 + 35) < 0 )
    {
      ++dword_140EF5630;
      return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
    }
    v20 = a4 & 0x410000;
    v21 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
    if ( v17 <= 4 )
    {
      if ( v20 != 4259840
        && byte_140E3CD66
        && *(_BYTE *)(qword_140E3D3C0 + 2 * (v21 >> 9))
        && *(_BYTE *)(qword_140E3D3C0 + 2 * (v21 >> 9)) != 10 )
      {
        ++dword_140EF5620;
        goto LABEL_80;
      }
      if ( (unsigned __int16)*(_DWORD *)(a2 + 32) )
      {
        MiRequestIoPageMdlCacheRelease(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) )
        {
          ++dword_140EF55AC;
          return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
        }
      }
      if ( (a4 & 0x4000000) == 0 && (*(_QWORD *)(a2 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(a2 + 8) > 0 )
      {
        ++dword_140EF55AC;
        return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
      }
    }
    else
    {
      if ( v20 != 4259840 && (v21 & 0xFFFFFFFFFFFFFE00uLL) != v11 )
      {
        v51 = v21 & 0xFFFFFFFFFFFFFE00uLL;
        if ( *(_BYTE *)(v8 + 16102) )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= 2 )
            {
              v9 = a5;
              goto LABEL_14;
            }
            if ( *(_QWORD *)(v8 + 16LL * (unsigned int)i + 16328)
              && _bittest64(
                   *(const signed __int64 **)(v8 + 16LL * (unsigned int)i + 16336),
                   v21 >> MiLargePageShifts[i]) )
            {
              break;
            }
          }
          v40 = MiPageSizes[i];
          ++dword_140EF55B4;
          return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - 48 * (v21 & -v40) + 0x220000000000LL) >> 4);
        }
      }
LABEL_14:
      v19 = 2;
      if ( v17 != 6 )
      {
        ++dword_140EF55B0;
        return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
      }
      if ( ((*(_QWORD *)(a2 + 40) >> 60) & 7) != 2 )
      {
        if ( (a4 & 0x800000) != 0 )
        {
          if ( *(__int64 *)(a2 + 40) < 0 )
          {
            if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(a2 + 8) > 0 )
            {
              *v9 |= 2u;
              ++dword_140EF5610;
              return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
            }
            if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && (a4 & 0x8000000) == 0 )
            {
              ++dword_140EF55C4;
              return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
            }
            goto LABEL_21;
          }
          if ( (a4 & 0x8000000) == 0 || a3 == 16 )
          {
            v22 = 16LL;
LABEL_20:
            v53 = v22;
            if ( v21 == (v21 & ~(v22 - 1)) && 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4) >= v22 )
            {
              v18 = 1;
            }
            goto LABEL_21;
          }
          if ( a3 == 512 )
          {
            v22 = 512LL;
            goto LABEL_20;
          }
          v53 = 0LL;
        }
LABEL_21:
        active = MiActivePageClaimCandidate(v8, a2, v19, a4, 0, v9);
        if ( active )
        {
          v31 = ~(active - 1) & (0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
          v32 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 + 0x220000000000LL) >> 4);
          if ( active >= 0x200 )
          {
            v47 = MiFindNextLowerLargePageCandidate(v8, v31, active);
            if ( v47 >= v31 )
            {
              ++dword_140EF55A0;
            }
            else
            {
              ++dword_140EF559C;
              v31 = v47;
            }
          }
          return v32 - v31;
        }
        if ( (a4 & 8) != 0 )
        {
          ++dword_140EF55C0;
          return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
        }
        if ( v18 && (unsigned int)MiClusterVadFull(a2, v53, 0LL) )
        {
          ++dword_140EF5664;
          return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
        }
        goto LABEL_24;
      }
      if ( (a4 & 8) != 0 )
      {
        ++dword_140EF55C0;
        return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
      }
      if ( (*(_QWORD *)a2 & 0xFFFFFFFFFFELL) != 0 )
      {
        if ( 8 * (*(_QWORD *)a2 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL) == -32LL )
        {
          ++dword_140EF55BC;
          return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v12 - a2) >> 4);
        }
      }
      else
      {
        *v9 |= 1u;
      }
    }
LABEL_24:
    v8 = a1;
    a2 += 48LL;
    v11 = v51;
    v9 = a5;
  }
  if ( MiIsPageOnBadList(a2) )
  {
    ++dword_140EF55A4;
    return v15 * ((__int64)(v12 - a2) >> 4);
  }
  if ( *(_QWORD *)(a2 + 8) == -8LL )
  {
    ++dword_140EF55A8;
    return v15 * ((__int64)(v12 - a2) >> 4);
  }
  if ( (a4 & 0x410000) != 0x410000 && (unsigned int)MiGetPfnSlabType(a2) != 9 )
  {
    ++dword_140EF561C;
LABEL_80:
    v39 = 3 * ((v15 * ((__int64)(a2 - v13) >> 4)) & 0xFFFFFFFFFFFFFE00uLL);
    return v15 * ((__int64)(v12 - 16 * v39 - v13) >> 4);
  }
  if ( PfnPageSizeIndex != 3 )
  {
LABEL_75:
    v37 = v15 * ((__int64)(a2 - v13) >> 4);
    v38 = *(_QWORD *)(v14 + 8LL * PfnPageSizeIndex + 69096);
    if ( v38 >= 0x200 )
    {
      if ( (a4 & 0x2000000) != 0 )
      {
LABEL_77:
        ++dword_140EF5634;
        v39 = 3 * (v37 & -(__int64)v38);
        return v15 * ((__int64)(v12 - 16 * v39 - v13) >> 4);
      }
    }
    else if ( (a4 & 0x1000000) != 0 )
    {
      goto LABEL_77;
    }
    v44 = v38 - (v37 & (v38 - 1));
    if ( v44 > v15 * ((__int64)(v12 - a2) >> 4) )
    {
      v44 = v15 * ((__int64)(v12 - a2) >> 4);
    }
    a2 += 48 * v44 - 48;
    goto LABEL_24;
  }
  if ( (*(_QWORD *)a2 & 1) != 0 )
  {
    goto LABEL_24;
  }
  v34 = v15 * ((__int64)(a2 - v13) >> 4);
  v35 = 0;
LABEL_69:
  if ( v35 >= 2 )
  {
    goto LABEL_24;
  }
  for ( j = 0LL; ; ++j )
  {
    if ( j > 3 )
    {
      ++v35;
      goto LABEL_69;
    }
    if ( (PVOID)v34 == *(&qword_140E375C0 + 7 * v35 + j) )
    {
      break;
    }
  }
  ++dword_140EF5650;
  return v15 * ((__int64)(v12 - a2) >> 4);
}
