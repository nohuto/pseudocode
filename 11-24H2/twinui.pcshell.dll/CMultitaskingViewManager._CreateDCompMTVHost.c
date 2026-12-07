/*
 * XREFs of ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1_lambda_2982927e39568cdd3df99df702aa65a9_@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIApplicationViewCollection@@PEAUITouchGestureSettings@@AEBU_GUID@@PEAPEAX@Z
 *     ?CopyTo@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@W4SwitchItemFilterBehavior@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CMultitaskingViewManager::_CreateDCompMTVHost(
        __int64 a1,
        int a2,
        _QWORD **a3,
        _DWORD *a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  struct IMultitaskingViewManagerInternal *v9; // r15
  const struct _GUID *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rcx
  __int64 (__fastcall *v15)(_QWORD **, GUID *, __int64 *); // rbx
  int Instance; // eax
  __int64 v17; // rdx
  void *v18; // r8
  __int64 v19; // r9
  int v20; // esi
  int v21; // esi
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  const char *v25; // r9
  _QWORD *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 *v29; // rbx
  struct _GUID *v30; // [rsp+30h] [rbp-50h]
  struct _GUID *v31; // [rsp+40h] [rbp-40h]
  void **v32; // [rsp+48h] [rbp-38h]
  __int64 v33; // [rsp+50h] [rbp-30h]
  __int64 v34; // [rsp+60h] [rbp-20h] BYREF
  struct IMultitaskingData *v35[2]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  void *v37; // [rsp+B0h] [rbp+30h] BYREF

  v9 = a5;
  *(_QWORD *)a5 = 0LL;
  v37 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v11 = VirtualDesktopThumbnailWindowFilter_CreateInstance(
            *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
            *(struct ITabletModeController **)(a1 + 136),
            *(struct IVirtualDesktopNotificationService **)(a1 + 144),
            v10,
            &v37);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        682LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v11);
      v13 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v12;
    }
  }
  *(_OWORD *)v35 = 0LL;
  if ( a3 )
  {
    v34 = 0LL;
    v15 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))**a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Instance = v15(a3, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, &v34);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v17 = 692LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_32:
      _lambda_2982927e39568cdd3df99df702aa65a9_::~_lambda_2982927e39568cdd3df99df702aa65a9_((_lambda_2982927e39568cdd3df99df702aa65a9_ *)v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      return v12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35[1]);
    Instance = MultitaskingData_CreateInstance(
                 (__int64)a3,
                 v34,
                 (__int64)v37,
                 *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
                 *(struct IVirtualDesktopPinnedApps **)(a1 + 128),
                 *(struct IVirtualDesktopNotificationService **)(a1 + 144),
                 *(_QWORD *)(a1 + 176),
                 *(_QWORD *)(a1 + 200),
                 *(_QWORD *)(a1 + 216),
                 (__int64)v32,
                 v33,
                 (volatile int *)&v35[1]);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v17 = 704LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35[1]);
    v24 = MultitaskingData_CreateInstance(
            *(_QWORD *)(a1 + 96),
            *(_QWORD *)(a1 + 104),
            (__int64)v37,
            *(struct IVirtualDesktopManagerInternal **)(a1 + 120),
            *(struct IVirtualDesktopPinnedApps **)(a1 + 128),
            *(struct IVirtualDesktopNotificationService **)(a1 + 144),
            *(_QWORD *)(a1 + 176),
            *(_QWORD *)(a1 + 200),
            *(_QWORD *)(a1 + 216),
            (__int64)v32,
            v33,
            (volatile int *)&v35[1]);
    v12 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        719LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_32;
    }
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging>>(
    a1,
    &GUID_4026878b_100e_4920_8bc7_baeed683a086,
    &a5);
  v20 = a2 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( !v21 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
        1u,
        (__int64)v18,
        v19);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        763LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        v25);
    }
    if ( v21 == 6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      v22 = CPPIAllUpViewHost_CreateInstance(
              v35[1],
              a5,
              *(struct IApplicationViewSwitcher **)(a1 + 112),
              *(struct IImmersiveAppCrusher **)(a1 + 152),
              *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 160),
              *(struct ITabletModeViewManager **)(a1 + 184),
              v30,
              (void **)v35);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = 774LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        goto LABEL_32;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    v22 = CAltTabViewHost_CreateInstance(
            v35[1],
            a5,
            *(struct IApplicationViewSwitcher **)(a1 + 112),
            *(struct IImmersiveAppCrusher **)(a1 + 152),
            *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 160),
            *(struct IMultitaskingViewGestureState **)(a1 + 168),
            *(struct IApplicationViewCollection **)(a1 + 96),
            *(struct ITouchGestureSettings **)(a1 + 248),
            v31,
            (void **)v35);
    v12 = v22;
    if ( v22 == -2147019873 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v12 = -2147019873;
      goto LABEL_32;
    }
    if ( v22 < 0 )
    {
      v23 = 744LL;
      goto LABEL_31;
    }
  }
  v26 = (_QWORD *)(a1 + 288);
  v27 = v26[1];
  if ( v27 != v26[3]
    || (int)CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
              (__int64)v26,
              v27 + 1,
              v18) >= 0 )
  {
    v28 = v26[1];
    v26[1] = v28 + 1;
    v29 = (__int64 *)(*v26 + 16 * v28);
    if ( v29 )
    {
      *v29 = (__int64)v35[0];
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalAddRef(v29);
      v29[1] = (__int64)v35[1];
      Microsoft::WRL::ComPtr<IMultitaskingData>::InternalAddRef(v29 + 1);
    }
  }
  v22 = Microsoft::WRL::ComPtr<IMultitaskingViewHost>::CopyTo((__int64 (****)(void))v35, a4, v9);
  v12 = v22;
  if ( v22 < 0 )
  {
    v23 = 780LL;
    goto LABEL_31;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  _lambda_2982927e39568cdd3df99df702aa65a9_::~_lambda_2982927e39568cdd3df99df702aa65a9_((_lambda_2982927e39568cdd3df99df702aa65a9_ *)v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return 0LL;
}
