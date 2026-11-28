/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D340 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18012BF90 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18012C0CC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180153264 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18018A8F4 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801E2068 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EB2D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180226A48 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x180229AD4 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECPixelBucket@@QEAAPEAXI@Z @ 0x1804F31B0 (--_ECPixelBucket@@QEAAPEAXI@Z.c)
 *     ?_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804F7B30 (-_ComputeWeightedRGBColorization@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804F9D84 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x180597144 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x180597200 (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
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
  void (*p_pv)(void *); // [rsp+28h] [rbp-89h]
  float v48; // [rsp+28h] [rbp-89h]
  float v49; // [rsp+30h] [rbp-81h]
  unsigned int v50; // [rsp+38h] [rbp-79h]
  unsigned int v51; // [rsp+3Ch] [rbp-75h]
  CAutoColorImageData *v52; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v53; // [rsp+48h] [rbp-69h]
  __int64 v54; // [rsp+50h] [rbp-61h]
  __int64 v55; // [rsp+58h] [rbp-59h]
  CAutoColorization *v56; // [rsp+60h] [rbp-51h]
  double v57[3]; // [rsp+68h] [rbp-49h] BYREF
  int v58; // [rsp+80h] [rbp-31h]
  char v59; // [rsp+84h] [rbp-2Dh]
  LPVOID pv; // [rsp+88h] [rbp-29h] BYREF
  __int64 v61; // [rsp+90h] [rbp-21h]
  __int64 v62; // [rsp+98h] [rbp-19h]
  __int64 v63; // [rsp+A0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = (unsigned int)a3;
  v5 = this;
  v56 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    p_pv = (void (*)(void *))&pv;
    McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_AutoColorization_Analysis_Start, a3, 1LL);
  }
  if ( (_DWORD)v3 == 1 )
  {
    v52 = 0LL;
    if ( !*a2 )
      goto LABEL_69;
    ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*a2, &v52);
    if ( ImageColorizationData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x176F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageColorizationData,
        (int)p_pv);
      goto LABEL_69;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl);
    v8 = v52;
    if ( IsEnabled )
    {
      CAutoColorization::_ComputeWeightedRGBColorization(v5, a2, 1u);
    }
    else
    {
      v9 = (struct CPixelBucket **)*((_QWORD *)v52 + 1);
      v10 = *((_DWORD *)v52 + 4);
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
    v59 = 1;
    v57[0] = (double)((((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8) | (unsigned int)BYTE2(SysColor)) >> 16)
           + 0.0;
    v57[1] = (double)BYTE1(SysColor) + 0.0;
    v57[2] = (double)BYTE2(SysColor) + 0.0;
    v58 = 1;
    pv = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            &pv,
            1LL);
    v19 = pv;
    if ( v18 >= 0 )
    {
      ++v61;
      v20 = (char *)pv + 8 * v61 - 8;
      if ( v20 )
        *v20 = v57;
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
        (void *)0x17AA,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18,
        (int)p_pv);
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
    v51 = v21;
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
      v50 = 0;
      if ( (_DWORD)v3 )
      {
        v55 = v3;
        v29 = v21;
        do
        {
          v52 = 0LL;
          if ( *a2 )
          {
            v30 = CMemoryCachedImage::GetImageColorizationData(*a2, &v52);
            if ( v30 >= 0 )
            {
              v31 = v52;
              v53 = *((_DWORD *)v52 + 4);
              v50 += v53;
              v16 = v16 + (double)*((int *)v52 + 8);
              v28 = v28 + *((double *)v52 + 3);
              pv = (LPVOID)*((_QWORD *)v52 + 1);
              if ( v21 )
              {
                v32 = (double *)((char *)v27 + 16);
                v33 = v29;
                v54 = v29;
                v34 = (struct CPixelBucket **)pv;
                v35 = v53;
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
                    v33 = v54;
                  }
                  v32 += 4;
                  ++v34;
                  v54 = --v33;
                }
                while ( v33 );
                v31 = v52;
                v21 = v51;
                v3 = v55;
              }
              CAutoColorImageData::Release(v31);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x17C3,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v30,
                (int)p_pv);
            }
          }
          ++a2;
          v55 = --v3;
        }
        while ( v3 );
        v5 = v56;
      }
      v37 = 0LL;
      v38 = 0;
      v39 = v51;
      if ( v51 )
      {
        v40 = (char *)v27 + 28;
        do
        {
          if ( *v40 )
          {
            if ( CAutoColorization::s_IsBrighterBucket((CPixelBucket *)((char *)v27 + 32 * v38), v37, v50) )
              v37 = (CPixelBucket *)((char *)v27 + 32 * v38);
            v39 = v51;
          }
          ++v38;
          v40 += 32;
        }
        while ( v38 < v39 );
        v5 = v56;
        if ( v37 )
        {
          *(_DWORD *)v56 = (unsigned __int8)(int)(*((double *)v37 + 2) / (double)*((int *)v37 + 6)) | ((((unsigned __int8)(int)(*(double *)v37 / (double)*((int *)v37 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v37 + 1) / (double)*((int *)v37 + 6))) << 8);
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
                               v49);
      v46 = StartMenuColor::LimitBrightness((StartMenuColor *)SimilarContrastColor, v45, 0.44999999, 0.0, v48);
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
    McGenEventWrite_EtwEventWriteTransfer(v42, &Shell32_AutoColorization_Analysis_Stop, v43, 1LL);
}
