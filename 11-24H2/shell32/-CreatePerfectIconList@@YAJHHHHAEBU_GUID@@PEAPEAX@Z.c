/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801A4A2C
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800C8398 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800E6634 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     SHCreateIconImageList @ 0x1801A4A00 (SHCreateIconImageList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1801BD014 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ @ 0x180210A58 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C4350 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NXZ @ 0x1805C5500 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NXZ.c)
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1805C558C (-CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreatePerfectIconList(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *v17; // rbx
  __int64 (__fastcall *v18)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v19; // eax
  __int64 v20; // rdx
  int SparseImageList; // eax
  __int64 v22; // rdx
  const struct _GUID *v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  struct IImageList *v26; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v28; // ebx
  unsigned int v29; // esi
  struct _GUID *v31; // [rsp+40h] [rbp-41h]
  struct IImageList *v32; // [rsp+60h] [rbp-21h] BYREF
  struct IImageList *v33; // [rsp+68h] [rbp-19h] BYREF
  void *v34; // [rsp+70h] [rbp-11h] BYREF
  int v35; // [rsp+78h] [rbp-9h] BYREF
  int v36; // [rsp+7Ch] [rbp-5h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-1h] BYREF
  void *ppvObj; // [rsp+88h] [rbp+7h] BYREF
  int v39; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v13 = v10;
  if ( v10 >= 0 )
  {
    if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80) )
      a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80);
    v35 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
            ppvObj,
            a1,
            0LL,
            1LL,
            &v35);
    v13 = v10;
    if ( v10 < 0 )
    {
      v14 = 2232LL;
      goto LABEL_7;
    }
    v33 = 0LL;
    v17 = ppvObj;
    v18 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v19 = v18(v17, (unsigned int)v35, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v33);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 2235LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
        (const char *)(unsigned int)v19);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_44;
    }
    v36 = 0;
    v39 = 0;
    v19 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v33->lpVtbl->GetIconSize)(v33, &v36, &v39);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 2239LL;
      goto LABEL_10;
    }
    v32 = 0LL;
    if ( a1 == v36 )
    {
      v26 = v33;
      if ( v33 )
      {
        ((void (__fastcall *)(struct IImageList *))v33->lpVtbl->AddRef)(v33);
        v34 = v32;
        v32 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      }
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        SparseImageList = CreateSparseImageList(&CLSID_SparseImageList, a1, a1, 1, a2, a3, a4, v31, (void **)&v32);
        v13 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v22 = 2248LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)SparseImageList);
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          goto LABEL_11;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        SparseImageList = CreateImageList(
                            &CLSID_SparseImageList,
                            (const IUnknown *)a1,
                            (const IID *)a1,
                            1u,
                            a2,
                            a3,
                            a4,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            (void **)&v32);
        v13 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v22 = 2252LL;
          goto LABEL_18;
        }
      }
      v37 = 0;
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v33->lpVtbl->GetImageCount)(
                          v33,
                          &v37);
      v13 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v22 = 2258LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v32->lpVtbl->SetImageCount)(v32, v37);
      v13 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v22 = 2259LL;
        goto LABEL_18;
      }
      CopyOverlayTable(v33, v32);
      v34 = 0LL;
      v24 = CPrivateIconSparseCallback_CreateInstance(v23, &v34);
      v13 = v24;
      if ( v24 < 0 )
      {
        v25 = 2265LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
          (const char *)(unsigned int)v24);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
        goto LABEL_19;
      }
      v24 = ((__int64 (__fastcall *)(struct IImageList *, void *))v32->lpVtbl[1].Add)(v32, v34);
      v13 = v24;
      if ( v24 < 0 )
      {
        v25 = 2266LL;
        goto LABEL_28;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
    }
    StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
    v28 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
    v29 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl) )
    {
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                          v32,
                          v28,
                          0LL);
      v13 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v22 = 2285LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                          v32,
                          StockImageIndex,
                          0LL);
      v13 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v22 = 2286LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v32->lpVtbl[1].SetOverlayImage)(
                          v32,
                          v29,
                          0LL);
      v13 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v22 = 2287LL;
        goto LABEL_18;
      }
    }
    SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v32->lpVtbl->QueryInterface)(
                        v32,
                        a5,
                        a6);
    v13 = SparseImageList;
    if ( SparseImageList >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v13 = 0;
      goto LABEL_44;
    }
    v22 = 2289LL;
    goto LABEL_18;
  }
  v14 = 2221LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  return v13;
}
