/*
 * XREFs of KiDetectHardwareSpecControlFeatures
 * Callers:
 *     KiDetectKvaLeakage
 *     KiDetermineRetpolineEnablement
 *     KiSetHardwareSpeculationControlFeatures
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     KiIsBranchConfusionPresent
 *     KiIsTsaPresent
 */

char *__fastcall KiDetectHardwareSpecControlFeatures(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v4; // r14d
  char v5; // al
  char v6; // r12
  char v8; // si
  char v9; // r13
  bool IsAnyHypervisorPresent; // r9
  __int64 v11; // rdi
  int v22; // r8d
  unsigned __int64 v23; // rax
  char v24; // bl
  char v35; // cl
  int v36; // edx
  __int64 v37; // rdx
  int v38; // ecx
  char v39; // al
  char v40; // al
  bool v41; // zf
  char v42; // al
  __int64 v43; // rbx
  unsigned __int64 v44; // rax
  char v45; // cl
  __int64 v46; // rdi
  char *result; // rax
  char v48; // [rsp+20h] [rbp-60h]
  char v49; // [rsp+21h] [rbp-5Fh]
  __int128 v50; // [rsp+28h] [rbp-58h]
  __int128 v54; // [rsp+58h] [rbp-28h] BYREF
  __int128 v55; // [rsp+68h] [rbp-18h] BYREF

  v5 = *(_BYTE *)(a1 + 141);
  v6 = *(_BYTE *)(a1 + 64);
  LOBYTE(v4) = *(_BYTE *)(a1 + 67);
  v50 = 0LL;
  DWORD2(v50) = 72;
  v8 = 0;
  v9 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v48 = v5;
  v49 = 1;
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    HviGetEnlightenmentInformation(&v55);
    v54 = 0LL;
    HviGetHypervisorFeatures(&v54);
    if ( (v54 & 0x100000000000LL) == 0 || (v55 & 0x1000) != 0 )
    {
      IsAnyHypervisorPresent = 1;
    }
    else
    {
      IsAnyHypervisorPresent = 0;
      v49 = 0;
    }
  }
  else
  {
    IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
    v49 = IsAnyHypervisorPresent;
  }
  v11 = v50;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    v22 = 0;
  }
  else
  {
    _RAX = 7LL;
    __asm { cpuid }
    v22 = _RDX;
    if ( (_RDX & 0x20000000) != 0 )
    {
      v23 = __readmsr(0x10Au);
      if ( (v23 & 2) != 0 )
      {
        v9 = 1;
        v11 = v50 | 0x201;
        v8 = 1;
        *(_QWORD *)&v50 = v50 | 0x201;
      }
      if ( (v23 & 0x10) != 0 )
      {
        v11 |= 0x100uLL;
        v8 = 1;
        *(_QWORD *)&v50 = v11;
      }
      if ( (v23 & 4) != 0 )
      {
        v11 |= 0x200uLL;
        v8 = 1;
        *(_QWORD *)&v50 = v11;
      }
    }
  }
  v24 = v48;
  if ( v48 == 1 )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX < 0x80000008 )
    {
      LODWORD(_RBX) = 0;
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
    }
    if ( (_RBX & 0x1000) != 0 )
    {
      v11 |= 4uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    if ( (_RBX & 0x4000) != 0 )
    {
      v11 |= 0x10uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    if ( (_RBX & 0x8000) != 0 )
    {
      v11 |= 0x40uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    if ( (_RBX & 0x1000000) != 0 )
    {
      v11 |= 0x80uLL;
      *(_QWORD *)&v50 = v11;
    }
    if ( (_RBX & 0x4000000) != 0 )
    {
      v11 |= 0x180uLL;
      *(_QWORD *)&v50 = v11;
    }
    v24 = 1;
    v35 = v11;
    if ( (v11 & 0x80u) != 0LL )
    {
      v8 = 1;
    }
  }
  else
  {
    if ( (v22 & 0x4000000) != 0 )
    {
      v11 |= 0x14uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    if ( (v22 & 0x8000000) != 0 )
    {
      v11 |= 0x44uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    if ( v22 < 0 )
    {
      v11 |= 0x80uLL;
      v8 = 1;
      *(_QWORD *)&v50 = v11;
    }
    v35 = v11;
  }
  if ( (a2 & 1) != 0 || KiKvaShadowMode == 1 )
  {
    v11 |= 0x20uLL;
    *(_QWORD *)&v50 = v11;
    v35 = v11;
  }
  if ( v24 == 2 && v6 == 6 )
  {
    if ( (_BYTE)v4 == 0x8E
      || (unsigned __int8)(v4 - 78) <= 0x19u && (v36 = 50397313, _bittest(&v36, v4 - 78))
      || (_BYTE)v4 == 0x9E )
    {
      v11 |= 0x200uLL;
      *(_QWORD *)&v50 = v11;
      v35 = v11;
    }
    if ( (unsigned __int8)(v4 - 55) <= 0x37u && (v37 = 0x80404800680001LL, _bittest64(&v37, (unsigned int)(v4 - 55)))
      || (_BYTE)v4 == 117 )
    {
      v11 |= 0x200uLL;
      *(_QWORD *)&v50 = v11;
      v35 = v11;
    }
  }
  if ( (v35 & 0x14) == 0x14 )
  {
    if ( IsAnyHypervisorPresent && (KiFeatureSettings & 0x8000) == 0 )
    {
      goto LABEL_124;
    }
    v38 = *(_DWORD *)(a1 + 1740);
    if ( (v38 & 2) != 0 )
    {
      v11 |= 0x400uLL;
      *(_QWORD *)&v50 = v11;
    }
    if ( (v38 & 4) != 0 )
    {
      v11 |= 0x800uLL;
      *(_QWORD *)&v50 = v11;
      if ( (KiFeatureSettings & 0x4000) != 0 )
      {
        v11 |= 1uLL;
        *(_QWORD *)&v50 = v11;
      }
    }
    if ( v24 == 2 )
    {
      if ( !IsAnyHypervisorPresent && !v9 || (v38 & 3) != 0 )
      {
        v11 |= 0x1000uLL;
LABEL_70:
        *(_QWORD *)&v50 = v11;
      }
    }
    else
    {
LABEL_124:
      if ( v24 == 1 )
      {
        v11 |= 0x1000uLL;
        *(_QWORD *)&v50 = v11;
        if ( (v11 & 0x40) != 0 )
        {
          v11 |= 0x4000uLL;
          goto LABEL_70;
        }
      }
    }
  }
  if ( (_bittest64((const signed __int64 *)&KeFeatureBits2, 0x11u) & !_bittest(&KiFeatureSettings, 0x16u)) != 0 )
  {
    v11 |= 0x2000uLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( (unsigned int)KiIsBranchConfusionPresent(a1) )
  {
    v11 |= 0x8000uLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( (unsigned int)KiIsTsaPresent((_BYTE *)a1) )
  {
    v11 |= 0x8000000uLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( v24 != 1 || (KeFeatureBits2 & 0x2000000) != 0 )
  {
    v11 |= 8uLL;
    *(_QWORD *)&v50 = v11;
  }
  BYTE12(v50) = 0;
  if ( v24 == 2 )
  {
    if ( (KeFeatureBits2 & 0x4000000) == 0 && (v49 || v9) )
    {
      v11 |= 0x10000uLL;
      *(_QWORD *)&v50 = v11;
    }
    if ( (v11 & 0x10000) == 0 )
    {
      goto LABEL_101;
    }
    if ( (KeFeatureBits2 & 0x8000000) != 0 )
    {
      v11 |= 0x20000uLL;
      *(_QWORD *)&v50 = v11;
    }
    if ( KiTsxSupported )
    {
      BYTE12(v50) = 3;
LABEL_101:
      v24 = v48;
      goto LABEL_102;
    }
    if ( (KeFeatureBits2 & 0x8000000) != 0 )
    {
LABEL_100:
      BYTE12(v50) = 2;
      goto LABEL_101;
    }
    if ( *(_BYTE *)(a1 + 64) == 6 )
    {
      v39 = *(_BYTE *)(a1 + 67);
      if ( v39 == -105 )
      {
        v40 = *(_BYTE *)(a1 + 66);
        if ( v40 == 2 )
        {
          goto LABEL_100;
        }
        v41 = v40 == 5;
        goto LABEL_98;
      }
      if ( v39 == -102 )
      {
        v42 = *(_BYTE *)(a1 + 66);
        if ( v42 == 3 )
        {
          goto LABEL_100;
        }
        v41 = v42 == 4;
LABEL_98:
        if ( v41 )
        {
          goto LABEL_100;
        }
      }
    }
    BYTE12(v50) = 1;
    if ( !v49 )
    {
      goto LABEL_101;
    }
    goto LABEL_100;
  }
LABEL_102:
  if ( (KiFeatureSettings & 0x10000) != 0 )
  {
    v11 &= 0xFFFFFFFFFFFFF7FEuLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( v24 == 2 && (a2 & 0x8000000000000LL) != 0 && (KeFeatureBits2 & 0x100000000LL) == 0 )
  {
    v11 |= 0x40000uLL;
    *(_QWORD *)&v50 = v11;
    v43 = v11;
    if ( (KeFeatureBits2 & 0x80000000) != 0 )
    {
      v11 |= 0x80000uLL;
      *(_QWORD *)&v50 = v11;
      v44 = __readmsr(0x123u);
      if ( (v44 & 0x20) != 0 )
      {
        v11 = v43 | 0x180000;
        *(_QWORD *)&v50 = v43 | 0x180000;
      }
    }
    v24 = v48;
  }
  v45 = *(_BYTE *)(a1 + 141);
  if ( v45 == 1 && !_bittest64((const signed __int64 *)&KeFeatureBits2, 0x22u) )
  {
    v11 |= 0x200000uLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( v24 == 1 )
  {
    v11 |= 0x400000uLL;
    *(_QWORD *)&v50 = v11;
  }
  if ( v45 == 2 && (KeFeatureBits2 & 0x800000000LL) == 0 )
  {
    v46 = v11 | 0x800000;
    *(_QWORD *)&v50 = v46;
    if ( (KeFeatureBits2 & 0x1000000000LL) != 0 )
    {
      *(_QWORD *)&v50 = v46 | 0x1000000;
    }
  }
  *(_OWORD *)a3 = v50;
  *(_QWORD *)(a3 + 16) = 4LL;
  result = a4;
  if ( a4 )
  {
    *a4 = v8;
  }
  return result;
}
