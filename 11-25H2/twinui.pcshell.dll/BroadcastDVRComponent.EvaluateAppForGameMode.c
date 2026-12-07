/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DxdbGameMode@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEBGPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct GameConfigInfo *v7; // r12
  HWND v8; // r15
  HWND v9; // rbx
  int IsExpandedResources; // eax
  BroadcastDVRComponent *v11; // rcx
  int v12; // esi
  HSTRING *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HSTRING *i; // rbx
  const char *v17; // r9
  HANDLE v18; // rbx
  DWORD ModuleFileName; // r15d
  WCHAR *v20; // rcx
  const WCHAR *FileNameW; // rax
  int LargestValidResourceRequest; // r14d
  int v23; // eax
  int v24; // eax
  HSTRING *v25; // rcx
  __int64 v26; // rcx
  bool v27; // [rsp+30h] [rbp-4C8h] BYREF
  DWORD v28; // [rsp+34h] [rbp-4C4h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-4C0h] BYREF
  CWin32ApplicationView *v30; // [rsp+40h] [rbp-4B8h] BYREF
  HANDLE v31; // [rsp+48h] [rbp-4B0h] BYREF
  HANDLE hProcess; // [rsp+50h] [rbp-4A8h] BYREF
  __int128 v33; // [rsp+58h] [rbp-4A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-490h]
  __int128 v35; // [rsp+70h] [rbp-488h] BYREF
  __int128 v36; // [rsp+80h] [rbp-478h]
  __int64 v37; // [rsp+90h] [rbp-468h]
  WCHAR Filename[264]; // [rsp+A0h] [rbp-458h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v29 = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          L"AllowAutoGameMode",
          &v29) < 0
     || v29)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AutoGameModeEnabled", &v29) < 0 || v29) )
  {
    v28 = 0;
    v27 = 0;
    v7 = (struct GameConfigInfo *)(a3 + 2);
    v8 = *a3;
    v9 = a3[1];
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, a2, &v27);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 )
    {
      v11 = retaddr;
      if ( IsExpandedResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2012LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)IsExpandedResources);
      }
    }
    LOBYTE(v11) = v27;
    v12 = v27 ? 5 : 0;
    LODWORD(v30) = v12;
    if ( !v27 )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(v11, v7, (enum GameModeReason *)&v30) )
      {
        return;
      }
      v12 = (int)v30;
    }
    if ( v8 )
    {
      v9 = v8;
    }
    GetWindowThreadProcessId(v9, &v28);
    if ( v28 )
    {
      if ( v28 == *((_DWORD *)this + 114) )
      {
        try
        {
          v33 = 0LL;
          v34 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v33);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v28, &v33);
          v35 = 0LL;
          *(_QWORD *)&v36 = 0LL;
          BroadcastDVRComponent::GetSortedUniqueProcessList(v13, (__int64 *)&v33, (__int64)&v35);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(v14, (HSTRING **)this + 44, (HSTRING **)&v35);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(v15, (HSTRING **)&v35);
          for ( i = (HSTRING *)v35; i != *((HSTRING **)&v35 + 1); ++i )
          {
            std::vector<Windows::Internal::String>::push_back((HSTRING **)this + 44, i);
          }
          std::vector<Windows::Internal::String>::erase(
            (__int64)&v35,
            (HSTRING **)&hProcess,
            (HSTRING *)v35,
            *((HSTRING **)&v35 + 1));
          std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
            *((Windows::Internal::String **)this + 44),
            *((Windows::Internal::String **)this + 45),
            (__int64)(*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) >> 3,
            0LL);
          std::vector<Windows::Internal::String>::_Tidy((__int64)&v35);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v33);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2051LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)0x8007000ELL);
          return;
        }
        return;
      }
      hProcess = 0LL;
      v31 = OpenProcess(0x1000u, 0, v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        &hProcess,
        &v31);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v31);
      v18 = hProcess;
      if ( !hProcess )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x866,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v17);
        goto LABEL_43;
      }
      memset_0(Filename, 0, 0x208uLL);
      v31 = 0LL;
      v30 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DxdbGameMode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DxdbGameMode>::GetImpl'::`2'::impl) )
      {
        ModuleFileName = K32GetModuleFileNameExW(v18, 0LL, Filename, 0x104u);
        if ( !a2
          || (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v30, &v31) < 0
          || !ModuleFileName )
        {
          goto LABEL_31;
        }
        v20 = Filename;
      }
      else
      {
        if ( !a2
          || (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v30, &v31) < 0
          || !K32GetModuleFileNameExW(v18, 0LL, pszPath, 0x104u) )
        {
          goto LABEL_31;
        }
        v20 = pszPath;
      }
      FileNameW = PathFindFileNameW(v20);
      if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
      {
LABEL_41:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
LABEL_43:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
        return;
      }
LABEL_31:
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      RmGameModeInitializeResourceRequest((__int64)&v35);
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest((__int64)&v35);
      if ( LargestValidResourceRequest >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DxdbGameMode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DxdbGameMode>::GetImpl'::`2'::impl) )
        {
          BroadcastDVRComponent::GetGameModeRequest((__int64)this, v12, (__int64)v7, (__int64)Filename, (__int64)&v35);
        }
        else
        {
          BroadcastDVRComponent::GetGameModeRequest((__int64)this, v12, (__int64)v7, (__int64)&v35);
        }
        v23 = RmGameModeRegisterProcess((__int64)v18, (__int64)&v35, 0LL);
        if ( v23 >= 0 )
        {
          *((_DWORD *)this + 114) = v28;
          v33 = 0LL;
          v34 = 0LL;
          BroadcastDVRComponent::GetNonServiceProcessListAndIds((__int64)this, (__int64)&v33);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess((__int64)this, v28, &v33);
          std::vector<Windows::Internal::String>::clear((__int64)this + 352);
          BroadcastDVRComponent::GetSortedUniqueProcessList(v25, (__int64 *)&v33, (__int64)this + 352);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v26, (HSTRING **)this + 44);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy((__int64)&v33);
        }
        else if ( v23 != -1073740008 )
        {
          v24 = v23 | 0x10000000;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2132LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              (const char *)(unsigned int)v24);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2107LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      }
      goto LABEL_41;
    }
  }
}
