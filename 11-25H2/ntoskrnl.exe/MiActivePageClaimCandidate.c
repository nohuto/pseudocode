/*
 * XREFs of MiActivePageClaimCandidate
 * Callers:
 *     MiCheckContiguityTradeEligible
 *     MiPfnsWorthTrying
 *     MiTradePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiGetSystemRegionType
 *     MiHyperPage
 *     MiRequestIoPageMdlCacheRelease
 *     MiSafeLockPage
 */

__int64 __fastcall MiActivePageClaimCandidate(__int64 a1, __int64 a2, char a3, int a4, int a5, _DWORD *a6)
{
  int v7; // r10d
  __int64 v10; // r12
  __int64 v11; // rsi
  unsigned __int8 v12; // bp
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned int j; // r8d
  int v19; // edx
  int v21; // ecx
  __int64 i; // r9
  __int64 k; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  int SystemRegionType; // ecx
  unsigned __int64 v27; // rax
  int v28; // ecx
  __int64 BaseResidentPage; // r12
  int PfnPageSizeIndex; // eax
  int v31; // ecx
  int v32[18]; // [rsp+20h] [rbp-48h] BYREF
  int v34; // [rsp+78h] [rbp+10h] BYREF
  int v35; // [rsp+80h] [rbp+18h]

  v7 = a3 & 1;
  v35 = v7;
  v10 = a1;
  v11 = 1LL;
  v12 = 17;
  v13 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  v14 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  if ( (*(_DWORD *)(a2 + 32) & 0x8000000) != 0 )
  {
    if ( a5 )
    {
      ++dword_140EF546C;
    }
    else
    {
      ++dword_140EF560C;
    }
    return v11;
  }
  if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      BaseResidentPage = MiGetBaseResidentPage(a2);
      PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
      if ( BaseResidentPage != a2 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v10 = a1;
    }
    else
    {
      v32[0] = 0;
      v34 = 0;
      PfnPageSizeIndex = MiGetPfnPageSizeIndexUnsynchronized(a2, v32, &v34);
    }
    if ( PfnPageSizeIndex != 3 )
    {
      return MiPageSizes[PfnPageSizeIndex];
    }
    v7 = v35;
  }
  if ( *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != v10 )
  {
    if ( a5 )
    {
      ++dword_140EF5450;
    }
    else
    {
      ++dword_140EF5590;
    }
    return v11;
  }
  if ( (a4 & 0x410000) != 0x410000 && (a3 & 2) == 0 && *(_BYTE *)(v10 + 16102) )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 2 )
      {
        v7 = v35;
        goto LABEL_6;
      }
      if ( *(_QWORD *)(v10 + 16LL * (unsigned int)i + 16328)
        && _bittest64(*(const signed __int64 **)(v10 + 16LL * (unsigned int)i + 16336), v13 >> MiLargePageShifts[i]) )
      {
        break;
      }
    }
    return MiPageSizes[i];
  }
LABEL_6:
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    if ( (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) != 0 || v14 == qword_140E2DCE8 || v14 == qword_140E2DCF0 )
    {
      if ( a5 )
      {
        ++dword_140EF54AC;
      }
      else
      {
        ++dword_140EF55FC;
      }
      return v11;
    }
    if ( v7 && _bittest64((const signed __int64 *)(a2 + 40), 0x35u) )
    {
      if ( a5 )
      {
        ++dword_140EF54A0;
      }
      else
      {
        ++dword_140EF5600;
      }
      return v11;
    }
    v21 = *(_DWORD *)(a2 + 32);
    if ( (unsigned __int16)v21 > 1u || (unsigned __int16)v21 > (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) )
    {
      if ( a5 )
      {
        ++dword_140EF54B0;
      }
      else
      {
        ++dword_140EF5608;
      }
      return v11;
    }
    if ( (*(_QWORD *)a2 & 1) == 0 )
    {
      if ( a5 )
      {
        ++dword_140EF54B4;
      }
      else
      {
        ++dword_140EF5604;
      }
      return v11;
    }
    if ( (*(_QWORD *)(a2 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(a2 + 8) > 0 )
    {
      *a6 |= 2u;
      if ( a5 )
      {
        ++dword_140EF54B8;
      }
      else
      {
        ++dword_140EF5610;
      }
      return v11;
    }
    return 0LL;
  }
  if ( v14 == -8LL )
  {
    if ( a5 )
    {
      ++dword_140EF54C4;
    }
    else
    {
      ++dword_140EF5640;
    }
    return v11;
  }
  if ( v14 >= 0xFFFF800000000000uLL && byte_140E38C28[((v14 >> 39) & 0x1FF) - 256] == 4 )
  {
    if ( a5 )
    {
      ++dword_140EF54D0;
    }
    else
    {
      ++dword_140EF5654;
    }
    return v11;
  }
  if ( ((*(_QWORD *)(a2 + 40) >> 60) & 7) == 1 || (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
  {
    if ( a5 )
    {
      ++dword_140EF54D4;
    }
    else
    {
      ++dword_140EF55F4;
    }
    return v11;
  }
  if ( v14 < 0xFFFFF68000000000uLL || v14 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    ++dword_140EF565C;
    return v11;
  }
  v15 = (__int64)(v14 << 25) >> 16;
  if ( (*(_QWORD *)a2 & 1) != 0 )
  {
    if ( PsInitialSystemProcess && v13 == PsInitialSystemProcess->DirectoryTableBase >> 12 )
    {
      if ( a5 )
      {
        ++dword_140EF54F0;
      }
      else
      {
        ++dword_140EF55C8;
      }
      return v11;
    }
    v16 = 0xFFFFF6FB40000000uLL;
    v17 = 0xFFFFF6FB5FFFFFF8uLL;
    for ( j = 0; j < 3; ++j )
    {
      if ( v14 >= v16 && v14 <= v17 )
      {
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
        {
          if ( a5 )
          {
            ++dword_140EF54F4;
          }
          else
          {
            ++dword_140EF55CC;
          }
        }
        else
        {
          if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
          {
            return 0LL;
          }
          if ( a5 )
          {
            ++dword_140EF54F8;
          }
          else
          {
            ++dword_140EF55D4;
          }
        }
        return v11;
      }
      v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    if ( (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == v13 )
    {
      v11 = 0LL;
      if ( v14 == 0xFFFFF6FB7DBEDF68uLL )
      {
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
        {
          if ( a5 )
          {
            ++dword_140EF550C;
          }
          else
          {
            ++dword_140EF5624;
          }
          return 1LL;
        }
      }
      else
      {
        if ( a5 )
        {
          ++dword_140EF54FC;
        }
        else
        {
          ++dword_140EF5658;
        }
        return 1LL;
      }
      return v11;
    }
    if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 )
    {
      if ( (unsigned int)MiGetSystemRegionType(v15) == 5 )
      {
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
        {
          if ( a5 )
          {
            ++dword_140EF5500;
          }
          else
          {
            ++dword_140EF55D0;
          }
        }
        else
        {
          if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
          {
            return 0LL;
          }
          if ( a5 )
          {
            ++dword_140EF5504;
          }
          else
          {
            ++dword_140EF55D8;
          }
        }
      }
      else if ( (unsigned int)MiHyperPage(a2) )
      {
        if ( (unsigned __int16)*(_DWORD *)(a2 + 32) <= 1u )
        {
          return 0LL;
        }
        if ( a5 )
        {
          ++dword_140EF5508;
        }
        else
        {
          ++dword_140EF5660;
        }
      }
      else if ( a5 )
      {
        ++dword_140EF5510;
      }
      else
      {
        ++dword_140EF5628;
      }
      return v11;
    }
    if ( (*(_QWORD *)(a2 + 24) & 0xFFFFFFFFFFLL) == 0 )
    {
      if ( a5 )
      {
        ++dword_140EF5514;
      }
      else
      {
        ++dword_140EF55F0;
      }
      return v11;
    }
    v19 = *(_DWORD *)(a2 + 32);
    if ( (unsigned __int16)v19 > 1u || (unsigned __int16)v19 > (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) )
    {
      if ( !v7 )
      {
        MiRequestIoPageMdlCacheRelease(v13);
      }
      v28 = *(_DWORD *)(a2 + 32);
      if ( (unsigned __int16)v28 > 1u || (unsigned __int16)v28 > (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) )
      {
        if ( a5 )
        {
          ++dword_140EF5518;
        }
        else
        {
          ++dword_140EF55DC;
        }
        return v11;
      }
    }
    return 0LL;
  }
  if ( (unsigned int)MiHyperPage(a2) )
  {
    v31 = *(_DWORD *)(a2 + 32);
    if ( (unsigned __int16)v31 > 1u || (unsigned __int16)v31 > (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) )
    {
      if ( a5 )
      {
        ++dword_140EF550C;
      }
      else
      {
        ++dword_140EF5624;
      }
      return v11;
    }
    return 0LL;
  }
  for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v10 + 18520); k = (unsigned int)(k + 1) )
  {
    v24 = *(_QWORD *)(v10 + 8 * k + 18528);
    v25 = *(_QWORD *)(v24 + 184);
    if ( v25
      && v15 >= v25
      && v15 < *(_QWORD *)(v24 + 184) + (unsigned int)dword_140E3750C * (unsigned __int64)*(unsigned int *)(v24 + 4) )
    {
      return 0LL;
    }
  }
  SystemRegionType = MiGetSystemRegionType((__int64)(v14 << 25) >> 16);
  if ( SystemRegionType != 4 )
  {
    if ( v15 < MmPfnDatabase || v15 > MmPfnDatabase + (MxPfnAllocation << 12) )
    {
      if ( SystemRegionType == 11 )
      {
        if ( a5 )
        {
          ++dword_140EF54E0;
        }
        else
        {
          ++dword_140EF55E4;
        }
      }
      else if ( SystemRegionType == 8 )
      {
        if ( a5 )
        {
          ++dword_140EF54E4;
        }
        else
        {
          ++dword_140EF55E8;
        }
      }
      else if ( v15 < 0xFFFFF68000000000uLL || v15 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        if ( a5 )
        {
          ++dword_140EF54EC;
        }
        else
        {
          ++dword_140EF55E0;
        }
      }
      else if ( a5 )
      {
        ++dword_140EF54E8;
      }
      else
      {
        ++dword_140EF55EC;
      }
    }
    else if ( a5 )
    {
      ++dword_140EF54DC;
    }
    else
    {
      ++dword_140EF5614;
    }
    return v11;
  }
  if ( (*(_BYTE *)(a2 + 35) & 0x10) != 0 )
  {
    if ( a5 )
    {
LABEL_204:
      ++dword_140EF54BC;
      return v11;
    }
LABEL_203:
    ++dword_140EF5638;
    return v11;
  }
  if ( (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
  {
    if ( a5 )
    {
      goto LABEL_204;
    }
    goto LABEL_203;
  }
  if ( (byte_140E2DD49 & 1) == 0 )
  {
    if ( a5 )
    {
      ++dword_140EF54C0;
    }
    else
    {
      ++dword_140EF563C;
    }
    return v11;
  }
  if ( v35 )
  {
    goto LABEL_75;
  }
  ++dword_140EF5668;
  v12 = MiSafeLockPage(v13);
  if ( v12 == 17 )
  {
    ++dword_140EF564C;
    return v11;
  }
  if ( (*(_BYTE *)(a2 + 34) & 7) == 6
    && (unsigned __int16)*(_DWORD *)(a2 + 32) <= 1u
    && (*(_QWORD *)(a2 + 40) & 0x10000000000LL) == 0
    && (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) == v14
    && (unsigned int)MiGetSystemRegionType((__int64)(v14 << 25) >> 16) == 4 )
  {
LABEL_75:
    v27 = MI_READ_PTE_LOCK_FREE(v14);
    if ( (v27 & 1) != 0 && v13 == ((v27 >> 12) & 0xFFFFFFFFFFLL) )
    {
      if ( (v27 & 0x200) != 0 )
      {
        if ( a5 )
        {
          ++dword_140EF54CC;
        }
        else
        {
          ++dword_140EF5648;
        }
      }
      else
      {
        v11 = 0LL;
      }
    }
    else if ( a5 )
    {
      ++dword_140EF54C8;
    }
    else
    {
      ++dword_140EF5644;
    }
    if ( v12 == 17 )
    {
      return v11;
    }
  }
  else
  {
    ++dword_140EF564C;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v12 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(v12);
  }
  return v11;
}
