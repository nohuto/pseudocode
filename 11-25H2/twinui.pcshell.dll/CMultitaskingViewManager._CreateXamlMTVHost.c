/*
 * XREFs of ?_CreateXamlMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIXamlSnapAssistViewHostInternal@@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@ABI@@U5@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIXamlSnapAssistViewHostInternal@@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@ABI@@U5@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1_lambda_2982927e39568cdd3df99df702aa65a9_@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?XamlAltTabViewHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 *     ?XamlGamingTaskViewHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 *     ?XamlSnapAssistViewHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 *     ?XamlTaskViewHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 *     ?XamlVirtualDesktopSwitcherHost_CreateInstance@@YAJAEBUXamlViewHostInitializeArgs@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::_CreateXamlMTVHost(_QWORD *a1, int a2, void *a3, char *a4, _QWORD *a5)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  const struct _GUID *v11; // rdx
  int Instance; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  const struct _GUID *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  const struct _GUID *v19; // rdx
  int v20; // eax
  const struct _GUID *v21; // rdx
  int v22; // eax
  const struct _GUID *v23; // rdx
  int v24; // eax
  const struct _GUID *v25; // rdx
  int v26; // eax
  _QWORD *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 *v31; // rbx
  __int64 (__fastcall *v32)(__int64, GUID *, _QWORD *); // rax
  int v33; // eax
  void *v34[2]; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v35[2]; // [rsp+38h] [rbp-51h] BYREF
  void *v36; // [rsp+48h] [rbp-41h]
  __int64 v37; // [rsp+50h] [rbp-39h]
  __int64 v38; // [rsp+58h] [rbp-31h]
  __int64 v39; // [rsp+60h] [rbp-29h]
  __int64 v40; // [rsp+68h] [rbp-21h]
  __int64 v41; // [rsp+70h] [rbp-19h]
  __int64 v42; // [rsp+78h] [rbp-11h]
  __int64 v43; // [rsp+80h] [rbp-9h]
  __int64 v44; // [rsp+88h] [rbp-1h]
  __int64 v45; // [rsp+90h] [rbp+7h]
  __int64 v46; // [rsp+98h] [rbp+Fh]
  __int64 v47; // [rsp+A0h] [rbp+17h]
  __int64 v48; // [rsp+A8h] [rbp+1Fh]
  __int64 v49; // [rsp+B0h] [rbp+27h]
  __int64 v50; // [rsp+B8h] [rbp+2Fh]
  __int64 v51; // [rsp+C0h] [rbp+37h]
  __int64 v52; // [rsp+C8h] [rbp+3Fh]
  __int64 v53; // [rsp+D0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  *a5 = 0LL;
  v35[0] = a1;
  v35[1] = a1[11];
  if ( a3 )
  {
    v36 = a3;
  }
  else
  {
    v36 = (void *)a1[12];
  }
  v37 = a1[14];
  v38 = a1[19];
  v39 = a1[20];
  v40 = a1[30];
  v41 = a1[27];
  v42 = a1[25];
  v43 = a1[26];
  v44 = a1[28];
  v45 = a1[29];
  v46 = a1[15];
  v47 = a1[18];
  v48 = a1[31];
  v49 = a1[22];
  v50 = a1[21];
  v51 = a1[32];
  v52 = a1[33];
  v53 = a1[34];
  *(_OWORD *)v34 = 0LL;
  v7 = a2 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( !v10 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            879LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            a4);
        }
        if ( v10 == 8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
          Instance = XamlVirtualDesktopSwitcherHost_CreateInstance(
                       (const struct XamlViewHostInitializeArgs *)v35,
                       v11,
                       v34);
          v13 = Instance;
          if ( Instance < 0 )
          {
            v14 = (unsigned int)Instance;
            v15 = 883LL;
LABEL_34:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)v14);
            _lambda_2982927e39568cdd3df99df702aa65a9_::~_lambda_2982927e39568cdd3df99df702aa65a9_((_lambda_2982927e39568cdd3df99df702aa65a9_ *)v34);
            return v13;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
        v17 = XamlSnapAssistViewHost_CreateInstance((const struct XamlViewHostInitializeArgs *)v35, v16, v34);
        v13 = v17;
        if ( v17 < 0 )
        {
          v14 = (unsigned int)v17;
          v15 = 875LL;
          goto LABEL_34;
        }
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)IsGamingFullScreenExperienceActive(v18) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
        v20 = XamlGamingTaskViewHost_CreateInstance((const struct XamlViewHostInitializeArgs *)v35, v19, v34);
        v13 = v20;
        if ( v20 < 0 )
        {
          v14 = (unsigned int)v20;
          v15 = 859LL;
          goto LABEL_34;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
        v22 = XamlTaskViewHost_CreateInstance((const struct XamlViewHostInitializeArgs *)v35, v21, v34);
        v13 = v22;
        if ( v22 < 0 )
        {
          v14 = (unsigned int)v22;
          v15 = 863LL;
          goto LABEL_34;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
      v24 = XamlTaskViewHost_CreateInstance((const struct XamlViewHostInitializeArgs *)v35, v23, v34);
      v13 = v24;
      if ( v24 < 0 )
      {
        v14 = (unsigned int)v24;
        v15 = 868LL;
        goto LABEL_34;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
    v26 = XamlAltTabViewHost_CreateInstance((const struct XamlViewHostInitializeArgs *)v35, v25, v34);
    v13 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        850LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34[1]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
      return v13;
    }
  }
  v28 = a1 + 37;
  v29 = v28[1];
  if ( v29 != v28[3]
    || (int)CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
              (__int64)v28,
              v29 + 1,
              a3) >= 0 )
  {
    v30 = v28[1];
    v28[1] = v30 + 1;
    v31 = (__int64 *)(*v28 + 16 * v30);
    if ( v31 )
    {
      *v31 = (__int64)v34[0];
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalAddRef(v31);
      v31[1] = (__int64)v34[1];
      Microsoft::WRL::ComPtr<IMultitaskingData>::InternalAddRef(v31 + 1);
    }
  }
  v32 = **(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v34[0];
  if ( v32 == Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IXamlSnapAssistViewHostInternal,ABI::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost,IXamlSnapAssistViewHostInternal,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>> )
  {
    v33 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IXamlSnapAssistViewHostInternal,ABI::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost,IXamlSnapAssistViewHostInternal,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>>(
            (__int64)v34[0],
            (GUID *)a4,
            a5);
  }
  else
  {
    v33 = v32((__int64)v34[0], (GUID *)a4, a5);
  }
  v13 = v33;
  if ( v33 < 0 )
  {
    v14 = (unsigned int)v33;
    v15 = 890LL;
    goto LABEL_34;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
  return 0LL;
}
