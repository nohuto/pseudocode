/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800F9AE8
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800F99E0 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180125790 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1801258CC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18014C644 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180182EC4 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801DD118 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EA360 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180223848 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x180226674 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECPixelBucket@@QEAAPEAXI@Z @ 0x180500AAC (--_ECPixelBucket@@QEAAPEAXI@Z.c)
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180504FFC (-_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1805071B0 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x1805AA234 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x1805AA2F0 (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3)
{
  __int64 v3; // rbx
  CAutoColorization *v5; // rsi
  int ImageColorizationData; // eax
  char IsEnabled; // al
  CAutoColorImageData *v8; // rbx
  struct CPixelBucket **v9; // r15
  unsigned int v10; // r13d
  struct CPixelBucket *v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r12
  unsigned int v15; // edx
  double v16; // xmm6_8
  DWORD SysColor; // eax
  int v18; // eax
  void *v19; // r15
  _QWORD *v20; // rdx
  unsigned int v21; // r12d
  __int64 v22; // rax
  bool v23; // cf
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  unsigned int v26; // edx
  CPixelBucket *v27; // r15
  double v28; // xmm7_8
  __int64 v29; // rsi
  int v30; // eax
  CAutoColorImageData *v31; // r13
  double *v32; // rbx
  __int64 v33; // rax
  struct CPixelBucket **v34; // r12
  unsigned int v35; // r13d
  struct CPixelBucket *v36; // rax
  struct CPixelBucket *v37; // r14
  unsigned int v38; // r12d
  unsigned int v39; // eax
  _BYTE *v40; // r13
  unsigned int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int SimilarContrastColor; // eax
  unsigned int v45; // edx
  unsigned int v46; // eax
  float v47; // [rsp+28h] [rbp-89h]
  float v48; // [rsp+30h] [rbp-81h]
  unsigned int v49; // [rsp+38h] [rbp-79h]
  unsigned int v50; // [rsp+3Ch] [rbp-75h]
  CAutoColorImageData *v51; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v52; // [rsp+48h] [rbp-69h]
  __int64 v53; // [rsp+50h] [rbp-61h]
  __int64 v54; // [rsp+58h] [rbp-59h]
  CAutoColorization *v55; // [rsp+60h] [rbp-51h]
  double v56[3]; // [rsp+68h] [rbp-49h] BYREF
  int v57; // [rsp+80h] [rbp-31h]
  char v58; // [rsp+84h] [rbp-2Dh]
  LPVOID pv; // [rsp+88h] [rbp-29h] BYREF
  __int64 v60; // [rsp+90h] [rbp-21h]
  __int64 v61; // [rsp+98h] [rbp-19h]
  __int64 v62; // [rsp+A0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = (unsigned int)a3;
  v5 = this;
  v55 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoColorization_Analysis_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  if ( (_DWORD)v3 == 1 )
  {
    v51 = 0LL;
    if ( !*a2 )
      goto LABEL_69;
    ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*a2, &v51);
    if ( ImageColorizationData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AB0,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageColorizationData);
      goto LABEL_69;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl);
    v8 = v51;
    if ( IsEnabled )
    {
      CAutoColorization::_ComputeWeightedRGBColorization(v5, a2, 1u);
    }
    else
    {
      v9 = (struct CPixelBucket **)*((_QWORD *)v51 + 1);
      v10 = *((_DWORD *)v51 + 4);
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
          v11 = *v9;
        ++v9;
        --v14;
      }
      while ( v14 );
      if ( v11 )
      {
        *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v11 + 2) / (double)*((int *)v11 + 6)) | ((((unsigned __int8)(int)(*(double *)v11 / (double)*((int *)v11 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v11 + 1) / (double)*((int *)v11 + 6))) << 8);
        v15 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v8 + 3) / (double)*((int *)v8 + 8));
        if ( CAutoColorization::s_uAlphaHigh < v15 )
          LOBYTE(v15) = CAutoColorization::s_uAlphaHigh;
        *((_BYTE *)v5 + 3) = v15;
      }
    }
    v12 = CAutoColorization::s_uBuckets;
    goto LABEL_19;
  }
  v16 = 0.0;
  if ( (_DWORD)v3 )
  {
    CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, v3);
  }
  else
  {
    SysColor = GetSysColor(1);
    v58 = 1;
    v56[0] = (double)((((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8) | (unsigned int)BYTE2(SysColor)) >> 16)
           + 0.0;
    v56[1] = (double)BYTE1(SysColor) + 0.0;
    v56[2] = (double)BYTE2(SysColor) + 0.0;
    v57 = 1;
    pv = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)&pv,
            1uLL);
    v19 = pv;
    if ( v18 >= 0 )
    {
      ++v60;
      v20 = (char *)pv + 8 * v60 - 8;
      if ( v20 )
        *v20 = v56;
    }
    if ( v18 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets(v5, &pv);
      v19 = pv;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AEB,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( v19 )
      CoTaskMemFree(v19);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
  {
    CAutoColorization::_ComputeWeightedRGBColorization(v5, a2, v3);
  }
  else
  {
    v21 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v50 = v21;
    v22 = 32LL * v21;
    if ( !is_mul_ok(v21, 0x20uLL) )
      v22 = -1LL;
    v23 = __CFADD__(v22, 8LL);
    v24 = v22 + 8;
    if ( v23 )
      v24 = -1LL;
    v25 = operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    pv = v25;
    if ( v25 )
    {
      *v25 = v21;
      v27 = (CPixelBucket *)(v25 + 1);
      `eh vector constructor iterator'(
        v25 + 1,
        0x20uLL,
        v21,
        (void (*)(void *))CPixelBucket::CPixelBucket,
        (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
    }
    else
    {
      v27 = 0LL;
    }
    if ( v27 )
    {
      v28 = 0.0;
      v49 = 0;
      if ( (_DWORD)v3 )
      {
        v54 = v3;
        v29 = v21;
        do
        {
          v51 = 0LL;
          if ( *a2 )
          {
            v30 = CMemoryCachedImage::GetImageColorizationData(*a2, &v51);
            if ( v30 >= 0 )
            {
              v31 = v51;
              v52 = *((_DWORD *)v51 + 4);
              v49 += v52;
              v16 = v16 + (double)*((int *)v51 + 8);
              v28 = v28 + *((double *)v51 + 3);
              pv = (LPVOID)*((_QWORD *)v51 + 1);
              if ( v21 )
              {
                v32 = (double *)((char *)v27 + 16);
                v33 = v29;
                v53 = v29;
                v34 = (struct CPixelBucket **)pv;
                v35 = v52;
                do
                {
                  if ( *((_BYTE *)v32 + 12) )
                  {
                    if ( CAutoColorization::s_MeetsPixelThreshold(*v34, v35) )
                    {
                      v36 = *v34;
                      *(v32 - 2) = *(double *)*v34 + *(v32 - 2);
                      *(v32 - 1) = *((double *)v36 + 1) + *(v32 - 1);
                      *v32 = *((double *)v36 + 2) + *v32;
                      *((_DWORD *)v32 + 2) += *((_DWORD *)v36 + 6);
                    }
                    else
                    {
                      *((_BYTE *)v32 + 12) = 0;
                    }
                    v33 = v53;
                  }
                  v32 += 4;
                  ++v34;
                  v53 = --v33;
                }
                while ( v33 );
                v31 = v51;
                v21 = v50;
                v3 = v54;
              }
              CAutoColorImageData::Release(v31);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1B04,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v30);
            }
          }
          ++a2;
          v54 = --v3;
        }
        while ( v3 );
        v5 = v55;
      }
      v37 = 0LL;
      v38 = 0;
      v39 = v50;
      if ( v50 )
      {
        v40 = (char *)v27 + 28;
        do
        {
          if ( *v40 )
          {
            if ( CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v27 + 32 * v38), v37, v49) )
              v37 = (CPixelBucket *)((char *)v27 + 32 * v38);
            v39 = v50;
          }
          ++v38;
          v40 += 32;
        }
        while ( v38 < v39 );
        v5 = v55;
        if ( v37 )
        {
          *(_DWORD *)v55 = (unsigned __int8)(int)(*((double *)v37 + 2) / (double)*((int *)v37 + 6)) | ((((unsigned __int8)(int)(*(double *)v37 / (double)*((int *)v37 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v37 + 1) / (double)*((int *)v37 + 6))) << 8);
          v26 = CAutoColorization::s_uAlphaLow + (int)(v28 / v16);
          if ( CAutoColorization::s_uAlphaHigh < v26 )
            v26 = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)v5 + 3) = v26;
        }
      }
      CPixelBucket::`vector deleting destructor'(v27, v26);
    }
  }
LABEL_69:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
  {
    if ( *(_DWORD *)v5 != *((_DWORD *)v5 + 1) )
    {
      SimilarContrastColor = StartMenuColor::GetSimilarContrastColor(
                               (StartMenuColor *)(*((unsigned __int8 *)v5 + 2) | (*(unsigned __int8 *)v5 << 16) | (*((unsigned __int8 *)v5 + 1) << 8)),
                               v41,
                               v43,
                               1.4,
                               3.2,
                               v48);
      v46 = StartMenuColor::LimitBrightness((StartMenuColor *)SimilarContrastColor, v45, 0.44999999, 0.0, v47);
      *((_BYTE *)v5 + 2) = v46;
      v42 = (unsigned __int16)v46;
      LOWORD(v42) = BYTE1(v46);
      *((_BYTE *)v5 + 1) = BYTE1(v46);
      *(_BYTE *)v5 = BYTE2(v46);
    }
  }
  else
  {
    CAutoColorization::_ConstrainHSB(v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v42,
      &Shell32_AutoColorization_Analysis_Stop,
      v43,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
}
