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
 *     ?InternalAddRef@?$ComPtr@UIImageList2@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z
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
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, _QWORD, GUID *, struct IImageList **); // rdi
  int v17; // eax
  __int64 v18; // rdx
  int SparseImageList; // eax
  __int64 v20; // rdx
  const struct _GUID *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  struct IImageList *v24; // rbx
  unsigned int StockImageIndex; // edi
  unsigned int v26; // ebx
  unsigned int v27; // esi
  struct _GUID *v29; // [rsp+40h] [rbp-41h]
  struct IImageList *v30; // [rsp+60h] [rbp-21h] BYREF
  struct IImageList *v31; // [rsp+68h] [rbp-19h] BYREF
  void *v32; // [rsp+70h] [rbp-11h] BYREF
  int v33; // [rsp+78h] [rbp-9h] BYREF
  int v34; // [rsp+7Ch] [rbp-5h] BYREF
  unsigned int v35; // [rsp+80h] [rbp-1h] BYREF
  void *ppvObj; // [rsp+88h] [rbp+7h] BYREF
  int v37; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+4Fh]

  *a6 = 0LL;
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( (signed int)a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 80) )
    {
      a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14) + 80);
    }
    v33 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)ppvObj + 40LL))(
            ppvObj,
            a1,
            0LL,
            1LL,
            &v33);
    v12 = v10;
    if ( v10 < 0 )
    {
      v13 = 2276LL;
      goto LABEL_7;
    }
    v31 = 0LL;
    v15 = ppvObj;
    v16 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)ppvObj + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v17 = v16(v15, (unsigned int)v33, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v31);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 2279LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
        (const char *)(unsigned int)v17);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_45;
    }
    v34 = 0;
    v37 = 0;
    v17 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v31->lpVtbl->GetIconSize)(v31, &v34, &v37);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 2283LL;
      goto LABEL_10;
    }
    v30 = 0LL;
    if ( a1 == v34 )
    {
      v24 = v31;
      if ( v31 )
      {
        v32 = v31;
        Microsoft::WRL::ComPtr<IImageList2>::InternalAddRef((__int64 *)&v32);
        v32 = v30;
        v30 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        SparseImageList = CreateSparseImageList(&CLSID_SparseImageList, a1, a1, 1u, a2, a3, a4, v29, (void **)&v30);
        v12 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v20 = 2292LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
            (const char *)(unsigned int)SparseImageList);
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          goto LABEL_11;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        SparseImageList = CreateImageList(
                            &CLSID_SparseImageList,
                            (const IUnknown *)a1,
                            (const IID *)a1,
                            1u,
                            a2,
                            a3,
                            a4,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            (void **)&v30);
        v12 = SparseImageList;
        if ( SparseImageList < 0 )
        {
          v20 = 2296LL;
          goto LABEL_18;
        }
      }
      v35 = 0;
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v31->lpVtbl->GetImageCount)(
                          v31,
                          &v35);
      v12 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v20 = 2302LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v30->lpVtbl->SetImageCount)(v30, v35);
      v12 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v20 = 2303LL;
        goto LABEL_18;
      }
      CopyOverlayTable(v31, v30);
      v32 = 0LL;
      v22 = CPrivateIconSparseCallback_CreateInstance(v21, &v32);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 2309LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
          (const char *)(unsigned int)v22);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
        goto LABEL_19;
      }
      v22 = ((__int64 (__fastcall *)(struct IImageList *, void *))v30->lpVtbl[1].Add)(v30, v32);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 2310LL;
        goto LABEL_28;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61098847>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61098847>::GetImpl'::`2'::impl) )
    {
      QueueDefaultIconPreload((struct IImageList2 *)v30);
    }
    else
    {
      StockImageIndex = Shell_GetStockImageIndex(3LL);
      v26 = Shell_GetStockImageIndex(0LL);
      v27 = Shell_GetStockImageIndex(172LL);
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                          v30,
                          v26,
                          0LL);
      v12 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v20 = 2333LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                          v30,
                          StockImageIndex,
                          0LL);
      v12 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v20 = 2334LL;
        goto LABEL_18;
      }
      SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v30->lpVtbl[1].SetOverlayImage)(
                          v30,
                          v27,
                          0LL);
      v12 = SparseImageList;
      if ( SparseImageList < 0 )
      {
        v20 = 2335LL;
        goto LABEL_18;
      }
    }
    SparseImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v30->lpVtbl->QueryInterface)(
                        v30,
                        a5,
                        a6);
    v12 = SparseImageList;
    if ( SparseImageList >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v12 = 0;
      goto LABEL_45;
    }
    v20 = 2337LL;
    goto LABEL_18;
  }
  v13 = 2265LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\dvthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  return v12;
}
