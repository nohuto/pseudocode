/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1805B0EFC
 * Callers:
 *     ?InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1805B2C00 (-InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B39D4 (-InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BDD04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18037952C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // esi
  _QWORD *v8; // rsi
  int v9; // r14d
  __int64 v10; // rdx
  char *v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  void *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD *v19; // r8
  void *v20; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  _QWORD *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdx
  _QWORD *v30; // r8
  void *v31; // rax
  int v32; // eax
  unsigned __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rdx
  _QWORD *v36; // r8
  void *v37; // rax
  int v38; // eax
  unsigned __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rdx
  _QWORD *v42; // r8
  void *v43; // rax
  int v44; // eax
  unsigned __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rdx
  _QWORD *v48; // r8
  void *v49; // rax
  int v50; // eax
  unsigned __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rdx
  _QWORD *v54; // r8
  void *v55; // rax
  void *v56; // [rsp+30h] [rbp-30h] BYREF
  __int64 v57; // [rsp+38h] [rbp-28h]
  __int64 v58; // [rsp+40h] [rbp-20h]
  void *v59; // [rsp+48h] [rbp-18h] BYREF
  __int64 v60; // [rsp+50h] [rbp-10h]
  __int64 v61; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v59,
           (__int64)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23C,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v6);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v56);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v59);
      return (unsigned int)v7;
    }
    v8 = (_QWORD *)((char *)this + 208);
    v9 = 0;
    v10 = *((_QWORD *)this + 27);
    v11 = (char *)this + 208;
    if ( v10 == *((_QWORD *)this + 29) )
    {
      v9 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (_QWORD *)this + 26,
             v10 + 1,
             (unsigned __int64)v11);
      if ( v9 < 0 )
        goto LABEL_9;
      v11 = (char *)this + 208;
    }
    v12 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v12 + 1;
    v13 = (_QWORD *)(*v8 + 24 * v12);
    if ( v13 )
    {
      v13[1] = v60;
      v13[2] = v61;
      v14 = v59;
      v59 = 0LL;
      v61 = 0LL;
      v60 = 0LL;
      *v13 = v14;
      v8 = v11;
    }
LABEL_9:
    if ( v9 < 0 )
    {
      v15 = 573LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v9);
      v7 = v9;
      goto LABEL_20;
    }
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v56,
           (__int64)L"::{F874310E-B6B7-47DC-BC84-B9E6B38F5903}",
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 < 0 )
    {
      v15 = 574LL;
      goto LABEL_19;
    }
    v9 = 0;
    v17 = v8[1];
    if ( v17 != v8[3]
      || (v9 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                 v8,
                 v17 + 1,
                 v16),
          v9 >= 0) )
    {
      v18 = v8[1];
      v8[1] = v18 + 1;
      v19 = (_QWORD *)(*v8 + 24 * v18);
      if ( !v19 )
      {
LABEL_22:
        *((_BYTE *)this + 241) = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v56);
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v59);
        return 0LL;
      }
      v19[1] = v57;
      v19[2] = v58;
      v20 = v56;
      v56 = 0LL;
      v58 = 0LL;
      v57 = 0LL;
      *v19 = v20;
    }
    if ( v9 < 0 )
    {
      v15 = 575LL;
      goto LABEL_19;
    }
    goto LABEL_22;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      3u);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v59,
              (__int64)L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v32;
      if ( v32 < 0 )
      {
        v25 = (unsigned int)v32;
        v26 = 592LL;
        goto LABEL_74;
      }
      v7 = 0;
      v34 = *((_QWORD *)this + 27);
      if ( v34 != *((_QWORD *)this + 29)
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (_QWORD *)this + 26,
                   v34 + 1,
                   v33),
            v7 >= 0) )
      {
        v35 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = v35 + 1;
        v36 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v35);
        if ( !v36 )
          goto LABEL_44;
        v36[1] = v60;
        v36[2] = v61;
        v37 = v59;
        v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        *v36 = v37;
      }
      if ( v7 < 0 )
      {
        v25 = (unsigned int)v7;
        v26 = 593LL;
        goto LABEL_74;
      }
LABEL_44:
      *((_BYTE *)this + 241) = 1;
      goto LABEL_76;
    }
    if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v59,
              (__int64)L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v38;
      if ( v38 < 0 )
      {
        v25 = (unsigned int)v38;
        v26 = 599LL;
        goto LABEL_74;
      }
      v7 = 0;
      v40 = *((_QWORD *)this + 27);
      if ( v40 != *((_QWORD *)this + 29)
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (_QWORD *)this + 26,
                   v40 + 1,
                   v39),
            v7 >= 0) )
      {
        v41 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = v41 + 1;
        v42 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v41);
        if ( !v42 )
          goto LABEL_54;
        v42[1] = v60;
        v42[2] = v61;
        v43 = v59;
        v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        *v42 = v43;
      }
      if ( v7 < 0 )
      {
        v25 = (unsigned int)v7;
        v26 = 600LL;
        goto LABEL_74;
      }
LABEL_54:
      *((_BYTE *)this + 241) = 1;
      goto LABEL_76;
    }
    if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) == 2 )
    {
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v59,
              (__int64)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v44;
      if ( v44 < 0 )
      {
        v25 = (unsigned int)v44;
        v26 = 606LL;
        goto LABEL_74;
      }
      v7 = 0;
      v46 = *((_QWORD *)this + 27);
      if ( v46 != *((_QWORD *)this + 29)
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (_QWORD *)this + 26,
                   v46 + 1,
                   v45),
            v7 >= 0) )
      {
        v47 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = v47 + 1;
        v48 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v47);
        if ( !v48 )
          goto LABEL_64;
        v48[1] = v60;
        v48[2] = v61;
        v49 = v59;
        v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        *v48 = v49;
      }
      if ( v7 < 0 )
      {
        v25 = (unsigned int)v7;
        v26 = 607LL;
        goto LABEL_74;
      }
LABEL_64:
      *((_BYTE *)this + 241) = 1;
      goto LABEL_76;
    }
    if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
    {
      v22 = 620LL;
      goto LABEL_78;
    }
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v59,
            (__int64)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v50;
    if ( v50 < 0 )
    {
      v25 = (unsigned int)v50;
      v26 = 613LL;
      goto LABEL_74;
    }
    v7 = 0;
    v52 = *((_QWORD *)this + 27);
    if ( v52 != *((_QWORD *)this + 29)
      || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                 (_QWORD *)this + 26,
                 v52 + 1,
                 v51),
          v7 >= 0) )
    {
      v53 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v53 + 1;
      v54 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v53);
      if ( !v54 )
        goto LABEL_75;
      v54[1] = v60;
      v54[2] = v61;
      v55 = v59;
      v59 = 0LL;
      v61 = 0LL;
      v60 = 0LL;
      *v54 = v55;
    }
    if ( v7 < 0 )
    {
      v25 = (unsigned int)v7;
      v26 = 614LL;
      goto LABEL_74;
    }
LABEL_75:
    *((_WORD *)this + 120) = 257;
    goto LABEL_76;
  }
  if ( a3 )
  {
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v59,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v23;
    if ( v23 >= 0 )
    {
      v27 = (_QWORD *)((char *)this + 208);
      v7 = 0;
      v28 = v27[1];
      if ( v28 != v27[3]
        || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   v27,
                   v28 + 1,
                   v24),
            v7 >= 0) )
      {
        v29 = v27[1];
        v27[1] = v29 + 1;
        v30 = (_QWORD *)(*v27 + 24 * v29);
        if ( !v30 )
          goto LABEL_76;
        v30[1] = v60;
        v30[2] = v61;
        v31 = v59;
        v59 = 0LL;
        v61 = 0LL;
        v60 = 0LL;
        *v30 = v31;
      }
      if ( v7 >= 0 )
        goto LABEL_76;
      v25 = (unsigned int)v7;
      v26 = 585LL;
    }
    else
    {
      v25 = (unsigned int)v23;
      v26 = 584LL;
    }
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v25);
    goto LABEL_21;
  }
  v22 = 582LL;
LABEL_78:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
