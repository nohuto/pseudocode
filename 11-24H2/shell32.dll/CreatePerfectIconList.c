/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     SHCreateIconImageList
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61098847@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NXZ
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v15; // eax
  __int64 v16; // rdx
  int SparseImageList; // eax
  __int64 v18; // rdx
  const struct _GUID *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  struct IImageList *v22; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v24; // ebx
  unsigned int v25; // esi
  struct _GUID *v27; // [rsp+40h] [rbp-41h]
  struct IImageList *v28; // [rsp+60h] [rbp-21h] BYREF
  struct IImageList *v29; // [rsp+68h] [rbp-19h] BYREF
  void *v30; // [rsp+70h] [rbp-11h] BYREF
  int v31; // [rsp+78h] [rbp-9h] BYREF
  int v32; // [rsp+7Ch] [rbp-5h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-1h] BYREF
  void *ppvObj; // [rsp+88h] [rbp+7h] BYREF
  int v35; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80) )
    {
      a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 80);
    }
    v31 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
            ppvObj,
            a1,
            0LL,
            1LL,
            &v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2232LL;
      goto LABEL_7;
    }
    v29 = 0LL;
    v13 = ppvObj;
    v14 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v15 = v14(v13, (unsigned int)v31, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v29);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 2235LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
        (const char *)(unsigned int)v15);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_44;
    }
    v32 = 0;
    v35 = 0;
    v15 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v29->lpVtbl->GetIconSize)(v29, &v32, &v35);
    v11 = v15;
    if ( v15 < 0 )
    {
      v16 = 2239LL;
      goto LABEL_10;
    }
    v28 = 0LL;
    if ( a1 == v32 )
    {
      v22 = v29;
      if ( v29 )
      {
        ((void (__fastcall *)(struct IImageList *))v29->lpVtbl->AddRef)(v29);
        v30 = v28;
        v28 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        SparseImageList = CreateSparseImageList(&CLSID_SparseImageList, a1, a1, 1u, a2, a3, a4, v27, (void **)&v28);
        v11 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v18 = 2248LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)SparseImageList);
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          goto LABEL_11;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        SparseImageList = CreateImageList(
                            &CLSID_SparseImageList,
                            (const IUnknown *)a1,
                            (const IID *)a1,
                            1u,
                            a2,
                            a3,
                            a4,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            (void **)&v28);
        v11 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v18 = 2252LL;
          goto LABEL_18;
        }
      }
      v33 = 0;
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v29->lpVtbl->GetImageCount)(
                          v29,
                          &v33);
      v11 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v18 = 2258LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v28->lpVtbl->SetImageCount)(v28, v33);
      v11 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v18 = 2259LL;
        goto LABEL_18;
      }
      CopyOverlayTable(v29, v28);
      v30 = 0LL;
      v20 = CPrivateIconSparseCallback_CreateInstance(v19, &v30);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 2265LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
          (const char *)(unsigned int)v20);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        goto LABEL_19;
      }
      v20 = ((__int64 (__fastcall *)(struct IImageList *, void *))v28->lpVtbl[1].Add)(v28, v30);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 2266LL;
        goto LABEL_28;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    }
    StockImageIndex = Shell_GetStockImageIndex(3LL);
    v24 = Shell_GetStockImageIndex(0LL);
    v25 = Shell_GetStockImageIndex(172LL);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl) )
    {
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                          v28,
                          v24,
                          0LL);
      v11 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v18 = 2285LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                          v28,
                          StockImageIndex,
                          0LL);
      v11 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v18 = 2286LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v28->lpVtbl[1].SetOverlayImage)(
                          v28,
                          v25,
                          0LL);
      v11 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v18 = 2287LL;
        goto LABEL_18;
      }
    }
    SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v28->lpVtbl->QueryInterface)(
                        v28,
                        a5,
                        a6);
    v11 = SparseImageList;
    if ( SparseImageList >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v11 = 0;
      goto LABEL_44;
    }
    v18 = 2289LL;
    goto LABEL_18;
  }
  v12 = 2221LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  return v11;
}
