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

char *__fastcall KiDetectHardwareSpecControlFeatures(struct _KPRCB *a1, __int64 a2, __int64 a3, char *a4, __int64 a5)
{
  int v5; // r14d
  unsigned __int8 CpuVendor; // al
  char CpuType; // r12
  char v9; // si
  char v10; // r13
  bool IsAnyHypervisorPresent; // r9
  __int64 v12; // rdi
  int v23; // r8d
  unsigned __int64 v24; // rax
  char v25; // bl
  char v36; // cl
  int v37; // edx
  __int64 v38; // rdx
  unsigned int ProcessorFlags; // ecx
  unsigned __int8 CpuModel; // al
  unsigned __int8 CpuStepping; // al
  bool v42; // zf
  unsigned __int8 v43; // al
  __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned __int8 v46; // cl
  __int64 v47; // rdi
  char *result; // rax
  char v49; // [rsp+20h] [rbp-60h]
  char v50; // [rsp+21h] [rbp-5Fh]
  __int128 v51; // [rsp+28h] [rbp-58h]
  __int128 v55; // [rsp+58h] [rbp-28h] BYREF
  __int128 v56; // [rsp+68h] [rbp-18h] BYREF

  CpuVendor = a1->CpuVendor;
  CpuType = a1->CpuType;
  LOBYTE(v5) = a1->CpuModel;
  v51 = 0LL;
  DWORD2(v51) = 72;
  v9 = 0;
  v10 = 0;
  v55 = 0LL;
  v56 = 0LL;
  v49 = CpuVendor;
  v50 = 1;
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    HviGetEnlightenmentInformation(&v56);
    v55 = 0LL;
    HviGetHypervisorFeatures(&v55);
    if ( (v55 & 0x100000000000LL) == 0 || (v56 & 0x1000) != 0 )
    {
      IsAnyHypervisorPresent = 1;
    }
    else
    {
      IsAnyHypervisorPresent = 0;
      v50 = 0;
    }
  }
  else
  {
    IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
    v50 = IsAnyHypervisorPresent;
  }
  v12 = v51;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    v23 = 0;
  }
  else
  {
    _RAX = 7LL;
    __asm { cpuid }
    v23 = _RDX;
    if ( (_RDX & 0x20000000) != 0 )
    {
      v24 = __readmsr(0x10Au);
      if ( (v24 & 2) != 0 )
      {
        v10 = 1;
        v12 = v51 | 0x201;
        v9 = 1;
        *(_QWORD *)&v51 = v51 | 0x201;
      }
      if ( (v24 & 0x10) != 0 )
      {
        v12 |= 0x100uLL;
        v9 = 1;
        *(_QWORD *)&v51 = v12;
      }
      if ( (v24 & 4) != 0 )
      {
        v12 |= 0x200uLL;
        v9 = 1;
        *(_QWORD *)&v51 = v12;
      }
    }
  }
  v25 = v49;
  if ( v49 == 1 )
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
      v12 |= 4uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    if ( (_RBX & 0x4000) != 0 )
    {
      v12 |= 0x10uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    if ( (_RBX & 0x8000) != 0 )
    {
      v12 |= 0x40uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    if ( (_RBX & 0x1000000) != 0 )
    {
      v12 |= 0x80uLL;
      *(_QWORD *)&v51 = v12;
    }
    if ( (_RBX & 0x4000000) != 0 )
    {
      v12 |= 0x180uLL;
      *(_QWORD *)&v51 = v12;
    }
    v25 = 1;
    v36 = v12;
    if ( (v12 & 0x80u) != 0LL )
    {
      v9 = 1;
    }
  }
  else
  {
    if ( (v23 & 0x4000000) != 0 )
    {
      v12 |= 0x14uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    if ( (v23 & 0x8000000) != 0 )
    {
      v12 |= 0x44uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    if ( v23 < 0 )
    {
      v12 |= 0x80uLL;
      v9 = 1;
      *(_QWORD *)&v51 = v12;
    }
    v36 = v12;
  }
  if ( (a2 & 1) != 0 || KiKvaShadowMode == 1 )
  {
    v12 |= 0x20uLL;
    *(_QWORD *)&v51 = v12;
    v36 = v12;
  }
  if ( v25 == 2 && CpuType == 6 )
  {
    if ( (_BYTE)v5 == 0x8E
      || (unsigned __int8)(v5 - 78) <= 0x19u && (v37 = 50397313, _bittest(&v37, v5 - 78))
      || (_BYTE)v5 == 0x9E )
    {
      v12 |= 0x200uLL;
      *(_QWORD *)&v51 = v12;
      v36 = v12;
    }
    if ( (unsigned __int8)(v5 - 55) <= 0x37u && (v38 = 0x80404800680001LL, _bittest64(&v38, (unsigned int)(v5 - 55)))
      || (_BYTE)v5 == 117 )
    {
      v12 |= 0x200uLL;
      *(_QWORD *)&v51 = v12;
      v36 = v12;
    }
  }
  if ( (v36 & 0x14) == 0x14 )
  {
    if ( IsAnyHypervisorPresent && (KiFeatureSettings & 0x8000) == 0 )
    {
      goto LABEL_124;
    }
    ProcessorFlags = a1->ProcessorFlags;
    if ( (ProcessorFlags & 2) != 0 )
    {
      v12 |= 0x400uLL;
      *(_QWORD *)&v51 = v12;
    }
    if ( (ProcessorFlags & 4) != 0 )
    {
      v12 |= 0x800uLL;
      *(_QWORD *)&v51 = v12;
      if ( (KiFeatureSettings & 0x4000) != 0 )
      {
        v12 |= 1uLL;
        *(_QWORD *)&v51 = v12;
      }
    }
    if ( v25 == 2 )
    {
      if ( !IsAnyHypervisorPresent && !v10 || (ProcessorFlags & 3) != 0 )
      {
        v12 |= 0x1000uLL;
LABEL_70:
        *(_QWORD *)&v51 = v12;
      }
    }
    else
    {
LABEL_124:
      if ( v25 == 1 )
      {
        v12 |= 0x1000uLL;
        *(_QWORD *)&v51 = v12;
        if ( (v12 & 0x40) != 0 )
        {
          v12 |= 0x4000uLL;
          goto LABEL_70;
        }
      }
    }
  }
  if ( (_bittest64((const signed __int64 *)&KeFeatureBits2, 0x11u) & !_bittest(&KiFeatureSettings, 0x16u)) != 0 )
  {
    v12 |= 0x2000uLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( (unsigned int)KiIsBranchConfusionPresent(a1) )
  {
    v12 |= 0x8000uLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( (unsigned int)KiIsTsaPresent(a1) )
  {
    v12 |= 0x8000000uLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( v25 != 1 || (KeFeatureBits2 & 0x2000000) != 0 )
  {
    v12 |= 8uLL;
    *(_QWORD *)&v51 = v12;
  }
  BYTE12(v51) = 0;
  if ( v25 == 2 )
  {
    if ( (KeFeatureBits2 & 0x4000000) == 0 && (v50 || v10) )
    {
      v12 |= 0x10000uLL;
      *(_QWORD *)&v51 = v12;
    }
    if ( (v12 & 0x10000) == 0 )
    {
      goto LABEL_101;
    }
    if ( (KeFeatureBits2 & 0x8000000) != 0 )
    {
      v12 |= 0x20000uLL;
      *(_QWORD *)&v51 = v12;
    }
    if ( KiTsxSupported )
    {
      BYTE12(v51) = 3;
LABEL_101:
      v25 = v49;
      goto LABEL_102;
    }
    if ( (KeFeatureBits2 & 0x8000000) != 0 )
    {
LABEL_100:
      BYTE12(v51) = 2;
      goto LABEL_101;
    }
    if ( a1->CpuType == 6 )
    {
      CpuModel = a1->CpuModel;
      if ( CpuModel == 0x97 )
      {
        CpuStepping = a1->CpuStepping;
        if ( CpuStepping == 2 )
        {
          goto LABEL_100;
        }
        v42 = CpuStepping == 5;
        goto LABEL_98;
      }
      if ( CpuModel == 0x9A )
      {
        v43 = a1->CpuStepping;
        if ( v43 == 3 )
        {
          goto LABEL_100;
        }
        v42 = v43 == 4;
LABEL_98:
        if ( v42 )
        {
          goto LABEL_100;
        }
      }
    }
    BYTE12(v51) = 1;
    if ( !v50 )
    {
      goto LABEL_101;
    }
    goto LABEL_100;
  }
LABEL_102:
  if ( (KiFeatureSettings & 0x10000) != 0 )
  {
    v12 &= 0xFFFFFFFFFFFFF7FEuLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( v25 == 2 && (a2 & 0x8000000000000LL) != 0 && (KeFeatureBits2 & 0x100000000LL) == 0 )
  {
    v12 |= 0x40000uLL;
    *(_QWORD *)&v51 = v12;
    v44 = v12;
    if ( (KeFeatureBits2 & 0x80000000) != 0 )
    {
      v12 |= 0x80000uLL;
      *(_QWORD *)&v51 = v12;
      v45 = __readmsr(0x123u);
      if ( (v45 & 0x20) != 0 )
      {
        v12 = v44 | 0x180000;
        *(_QWORD *)&v51 = v44 | 0x180000;
      }
    }
    v25 = v49;
  }
  v46 = a1->CpuVendor;
  if ( v46 == 1 && !_bittest64((const signed __int64 *)&KeFeatureBits2, 0x22u) )
  {
    v12 |= 0x200000uLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( v25 == 1 )
  {
    v12 |= 0x400000uLL;
    *(_QWORD *)&v51 = v12;
  }
  if ( v46 == 2 && (KeFeatureBits2 & 0x800000000LL) == 0 )
  {
    v47 = v12 | 0x800000;
    *(_QWORD *)&v51 = v47;
    if ( (KeFeatureBits2 & 0x1000000000LL) != 0 )
    {
      *(_QWORD *)&v51 = v47 | 0x1000000;
    }
  }
  *(_OWORD *)a3 = v51;
  *(_QWORD *)(a3 + 16) = 4LL;
  result = a4;
  if ( a4 )
  {
    *a4 = v9;
  }
  return result;
}
