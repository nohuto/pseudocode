/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ??_ECPixelBucket@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        volatile signed __int32 ***a2,
        __int64 a3)
{
  __int64 v3; // rbx
  CAutoColorization *v5; // rsi
  int ImageColorizationData; // eax
  unsigned __int8 IsEnabled; // al
  CAutoColorImageData *v8; // rbx
  struct CPixelBucket **v9; // r15
  int v10; // r13d
  struct CPixelBucket *v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r12
  unsigned int v15; // edx
  double v16; // xmm6_8
  DWORD SysColor; // eax
  int v18; // eax
  void *Ptr; // r15
  _QWORD *v20; // rdx
  unsigned int v21; // r12d
  __int64 v22; // rax
  bool v23; // cf
  SIZE_T v24; // rax
  char *v25; // rax
  CPixelBucket *v26; // r15
  double v27; // xmm7_8
  __int64 v28; // rsi
  int v29; // eax
  CAutoColorImageData *v30; // r13
  double *v31; // rbx
  __int64 v32; // rax
  struct CPixelBucket **v33; // r12
  unsigned int v34; // r13d
  struct CPixelBucket *v35; // rax
  struct CPixelBucket *v36; // r14
  unsigned int v37; // r12d
  unsigned int v38; // eax
  _BYTE *v39; // r13
  unsigned int v40; // edx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  COLORREF SimilarContrastColor; // eax
  int v45; // eax
  unsigned int v46; // [rsp+38h] [rbp-79h]
  unsigned int v47; // [rsp+3Ch] [rbp-75h]
  CAutoColorImageData *v48; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-69h]
  __int64 v50; // [rsp+50h] [rbp-61h]
  __int64 v51; // [rsp+58h] [rbp-59h]
  CAutoColorization *v52; // [rsp+60h] [rbp-51h]
  double v53[3]; // [rsp+68h] [rbp-49h] BYREF
  int v54; // [rsp+80h] [rbp-31h]
  char v55; // [rsp+84h] [rbp-2Dh]
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+88h] [rbp-29h] BYREF
  __int64 v57; // [rsp+98h] [rbp-19h]
  __int64 v58; // [rsp+A0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = (unsigned int)a3;
  v5 = this;
  v52 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoColorization_Analysis_Start, a3, 1u, &pv);
  }
  if ( (_DWORD)v3 == 1 )
  {
    v48 = 0LL;
    if ( !*a2 )
    {
      goto LABEL_69;
    }
    ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*a2, &v48);
    if ( ImageColorizationData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5999LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageColorizationData);
      goto LABEL_69;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl);
    v8 = v48;
    if ( IsEnabled )
    {
      CAutoColorization::_ComputeWeightedRGBColorization(v5, a2, 1u);
    }
    else
    {
      v9 = (struct CPixelBucket **)*((_QWORD *)v48 + 1);
      v10 = *((_DWORD *)v48 + 4);
      v11 = 0LL;
      v12 = CAutoColorization::s_uBuckets;
      v13 = v12 * v12 * v12;
      if ( !v13 )
      {
LABEL_19:
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *((struct CPixelBucket ***)v8 + 1),
          v12 * v12 * v12,
          *((_DWORD *)v8 + 4));
        CAutoColorImageData::Release(v8);
        goto LABEL_69;
      }
      v14 = v13;
      do
      {
        if ( CAutoColorization::s_IsBrighterBucket(*v9, v11, v10) )
        {
          v11 = *v9;
        }
        ++v9;
        --v14;
      }
      while ( v14 );
      if ( v11 )
      {
        *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v11 + 2) / (double)*((int *)v11 + 6)) | ((((unsigned __int8)(int)(*(double *)v11 / (double)*((int *)v11 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v11 + 1) / (double)*((int *)v11 + 6))) << 8);
        v15 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v8 + 3) / (double)*((int *)v8 + 8));
        if ( CAutoColorization::s_uAlphaHigh < v15 )
        {
          LOBYTE(v15) = CAutoColorization::s_uAlphaHigh;
        }
        *((_BYTE *)v5 + 3) = v15;
      }
    }
    v12 = CAutoColorization::s_uBuckets;
    goto LABEL_19;
  }
  v16 = 0.0;
  if ( (_DWORD)v3 )
  {
    CAutoColorization::_ComputeMultiImageColorStartMenu(v5, (struct CMemoryCachedImage **)a2, v3);
  }
  else
  {
    SysColor = GetSysColor(1);
    v55 = 1;
    v53[0] = (double)((((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8) | (unsigned int)BYTE2(SysColor)) >> 16)
           + 0.0;
    v53[1] = (double)BYTE1(SysColor) + 0.0;
    v53[2] = (double)BYTE2(SysColor) + 0.0;
    v54 = 1;
    pv.Ptr = 0LL;
    *(_QWORD *)&pv.Size = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL);
    Ptr = (void *)pv.Ptr;
    if ( v18 >= 0 )
    {
      ++*(_QWORD *)&pv.Size;
      v20 = (_QWORD *)(pv.Ptr - 8 + 8LL * *(_QWORD *)&pv.Size);
      if ( v20 )
      {
        *v20 = v53;
      }
    }
    if ( v18 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets((__int64)v5, &pv);
      Ptr = (void *)pv.Ptr;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6058LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( Ptr )
    {
      CoTaskMemFree(Ptr);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
  {
    CAutoColorization::_ComputeWeightedRGBColorization(v5, a2, v3);
  }
  else
  {
    v21 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v47 = v21;
    v22 = 32LL * v21;
    if ( !is_mul_ok(v21, 0x20uLL) )
    {
      v22 = -1LL;
    }
    v23 = __CFADD__(v22, 8LL);
    v24 = v22 + 8;
    if ( v23 )
    {
      v24 = -1LL;
    }
    v25 = (char *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    pv.Ptr = (ULONGLONG)v25;
    if ( v25 )
    {
      *(_QWORD *)v25 = v21;
      v26 = (CPixelBucket *)(v25 + 8);
      `eh vector constructor iterator'(v25 + 8, 32LL, v21, (void (__fastcall *)(char *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v26 = 0LL;
    }
    if ( v26 )
    {
      v27 = 0.0;
      v46 = 0;
      if ( (_DWORD)v3 )
      {
        v51 = v3;
        v28 = v21;
        do
        {
          v48 = 0LL;
          if ( *a2 )
          {
            v29 = CMemoryCachedImage::GetImageColorizationData(*a2, &v48);
            if ( v29 >= 0 )
            {
              v30 = v48;
              v49 = *((_DWORD *)v48 + 4);
              v46 += v49;
              v16 = v16 + (double)*((int *)v48 + 8);
              v27 = v27 + *((double *)v48 + 3);
              pv.Ptr = *((_QWORD *)v48 + 1);
              if ( v21 )
              {
                v31 = (double *)((char *)v26 + 16);
                v32 = v28;
                v50 = v28;
                v33 = (struct CPixelBucket **)pv.Ptr;
                v34 = v49;
                do
                {
                  if ( *((_BYTE *)v31 + 12) )
                  {
                    if ( CAutoColorization::s_MeetsPixelThreshold(*v33, v34) )
                    {
                      v35 = *v33;
                      *(v31 - 2) = *(double *)*v33 + *(v31 - 2);
                      *(v31 - 1) = *((double *)v35 + 1) + *(v31 - 1);
                      *v31 = *((double *)v35 + 2) + *v31;
                      *((_DWORD *)v31 + 2) += *((_DWORD *)v35 + 6);
                    }
                    else
                    {
                      *((_BYTE *)v31 + 12) = 0;
                    }
                    v32 = v50;
                  }
                  v31 += 4;
                  ++v33;
                  v50 = --v32;
                }
                while ( v32 );
                v30 = v48;
                v21 = v47;
                v3 = v51;
              }
              CAutoColorImageData::Release(v30);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                6083LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v29);
            }
          }
          ++a2;
          v51 = --v3;
        }
        while ( v3 );
        v5 = v52;
      }
      v36 = 0LL;
      v37 = 0;
      v38 = v47;
      if ( v47 )
      {
        v39 = (char *)v26 + 28;
        do
        {
          if ( *v39 )
          {
            if ( CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v26 + 32 * v37), v36, v46) )
            {
              v36 = (CPixelBucket *)((char *)v26 + 32 * v37);
            }
            v38 = v47;
          }
          ++v37;
          v39 += 32;
        }
        while ( v37 < v38 );
        v5 = v52;
        if ( v36 )
        {
          *(_DWORD *)v52 = (unsigned __int8)(int)(*((double *)v36 + 2) / (double)*((int *)v36 + 6)) | ((((unsigned __int8)(int)(*(double *)v36 / (double)*((int *)v36 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v36 + 1) / (double)*((int *)v36 + 6))) << 8);
          v40 = CAutoColorization::s_uAlphaLow + (int)(v27 / v16);
          if ( CAutoColorization::s_uAlphaHigh < v40 )
          {
            LOBYTE(v40) = CAutoColorization::s_uAlphaHigh;
          }
          *((_BYTE *)v5 + 3) = v40;
        }
      }
      CPixelBucket::`vector deleting destructor'(v26);
    }
  }
LABEL_69:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
  {
    if ( *(_DWORD *)v5 != *((_DWORD *)v5 + 1) )
    {
      SimilarContrastColor = StartMenuColor::GetSimilarContrastColor(
                               (StartMenuColor *)(*((unsigned __int8 *)v5 + 2) | (*(unsigned __int8 *)v5 << 16) | (*((unsigned __int8 *)v5 + 1) << 8)),
                               v41,
                               0.60000002,
                               1.4,
                               3.2);
      v45 = StartMenuColor::LimitBrightness((StartMenuColor *)SimilarContrastColor, 0.30000001, 0.44999999, 0.0);
      *((_BYTE *)v5 + 2) = v45;
      v42 = (unsigned __int16)v45;
      LOWORD(v42) = BYTE1(v45);
      *((_BYTE *)v5 + 1) = BYTE1(v45);
      *(_BYTE *)v5 = BYTE2(v45);
    }
  }
  else
  {
    CAutoColorization::_ConstrainHSB(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v42, &Shell32_AutoColorization_Analysis_Stop, v43, 1u, &pv);
  }
}
