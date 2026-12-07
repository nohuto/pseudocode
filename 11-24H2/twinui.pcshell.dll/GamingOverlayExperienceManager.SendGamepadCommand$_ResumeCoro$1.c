/*
 * XREFs of GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 * Callers:
 *     GamingOverlayExperienceManager::SendGamepadCommand$_InitCoro$2
 * Callees:
 *     ??$com_query@VGamingOverlayExperienceManager@@PEAV1@@wil@@YA?AV?$com_ptr_t@VGamingOverlayExperienceManager@@Uerr_exception_policy@wil@@@0@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@VGamingOverlayExperienceManager@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59192315@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GameBarSupportsGamepadCommands@GamingOverlayExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 *     ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 *     ?ShouldNexusLongPressOpenTaskSwitcher@NexusPolicyManager@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
void __fastcall GamingOverlayExperienceManager::SendGamepadCommand__ResumeCoro_1(char *a1)
{
  __int64 v2; // r15
  int v3; // eax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, SID *, GUID *, char *); // rbx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  wchar_t *v11; // rbx
  NexusPolicyManager *v12; // rcx
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, SID *, GUID *, char *); // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, SID *, GUID *, char *); // rbx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // r9
  unsigned __int8 v24; // r8
  unsigned __int64 v25; // r8
  const WCHAR *v26; // rdx
  int v27; // eax
  int v28; // eax
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_56;
      case 2:
        *((_QWORD *)a1 + 2) = 0LL;
        v2 = *(_QWORD *)(a1 + 241);
        *((_QWORD *)a1 + 3) = v2;
        wil::com_query<GamingOverlayExperienceManager,GamingOverlayExperienceManager *>(
          (__int64 *)a1 + 2,
          (__int64 *)a1 + 3);
        if ( !GamingOverlayExperienceManager::GameBarSupportsGamepadCommands((GamingOverlayExperienceManager *)v2) )
        {
          goto LABEL_55;
        }
        v3 = *(_DWORD *)(a1 + 257);
        if ( v3 != 2 )
        {
          if ( v3 != 1 )
          {
            goto LABEL_55;
          }
          v21 = *(_DWORD *)(a1 + 261);
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_SHARE_LONGPRESS&source=GbEm";
            }
            else
            {
              if ( v21 != 2 )
              {
                goto LABEL_55;
              }
              v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_SHARE_DOUBLEPRESS&source=GbEm";
            }
          }
          else
          {
            v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_SHARE_SHORTPRESS&source=GbEm";
          }
          goto LABEL_43;
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
        {
          goto LABEL_12;
        }
        *((_QWORD *)a1 + 4) = 0LL;
        v4 = *(_QWORD *)(v2 + 448);
        v5 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 4);
        v6 = v5(v4, &SID_ImmersiveLauncher, &GUID_d8d60399_a0f1_f987_5551_321fd1b49864, a1 + 32);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 4) + 40LL))(*((_QWORD *)a1 + 4), 5LL);
          v7 = retaddr;
          if ( v6 >= 0 )
          {
LABEL_11:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 4);
LABEL_12:
            v9 = *(_DWORD *)(a1 + 261);
            switch ( v9 )
            {
              case 0:
                if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl)
                  || !(unsigned int)IsGamingFullScreenExperienceActive(v10)
                  || !NexusPolicyManager::IsLegacyNexusEnabled(*(NexusPolicyManager **)(v2 + 1040)) )
                {
                  v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_NEXUS_SHORTPRESS&source=GbEm";
                  break;
                }
LABEL_55:
                wil::com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>::~com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>((__int64 *)a1 + 2);
                goto LABEL_56;
              case 1:
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
                {
                  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59192315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59192315>::GetImpl'::`2'::impl) )
                  {
                    *((_QWORD *)a1 + 6) = 0LL;
                    v17 = *(_QWORD *)(v2 + 448);
                    v18 = *(int (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v17 + 24LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 6);
                    if ( v18(v17, &SID_AllUpView, &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad, a1 + 48) >= 0 )
                    {
                      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 432) + 24LL))(*(_QWORD *)(v2 + 432));
                      if ( v19 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          5796LL,
                          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                          (const char *)(unsigned int)v19);
                      }
                      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 24LL))(
                              *((_QWORD *)a1 + 6),
                              0LL,
                              0LL);
                      if ( v20 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          5797LL,
                          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                          (const char *)(unsigned int)v20);
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 6);
                    wil::com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>::~com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>((__int64 *)a1 + 2);
                    goto LABEL_56;
                  }
                  if ( NexusPolicyManager::ShouldNexusLongPressOpenTaskSwitcher(v12) )
                  {
                    *((_QWORD *)a1 + 5) = 0LL;
                    v13 = *(_QWORD *)(v2 + 448);
                    v14 = *(int (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v13 + 24LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 5);
                    if ( v14(v13, &SID_AllUpView, &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad, a1 + 40) >= 0 )
                    {
                      v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 432) + 24LL))(*(_QWORD *)(v2 + 432));
                      if ( v15 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          5781LL,
                          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                          (const char *)(unsigned int)v15);
                      }
                      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 5) + 24LL))(
                              *((_QWORD *)a1 + 5),
                              0LL,
                              0LL);
                      if ( v16 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          5782LL,
                          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                          (const char *)(unsigned int)v16);
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 5);
                    wil::com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>::~com_ptr_t<GamingOverlayExperienceManager,wil::err_exception_policy>((__int64 *)a1 + 2);
LABEL_56:
                    if ( *((_WORD *)a1 + 5) )
                    {
                      operator delete(a1, (const struct std::nothrow_t *)0x110);
                    }
                    return;
                  }
                }
                v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_NEXUS_LONGPRESS&source=GbEm";
                break;
              case 2:
                v11 = L"ms-gamebar://hotkey?gamepadCommand=GPCMD_NEXUS_DOUBLEPRESS&source=GbEm";
                break;
              default:
                goto LABEL_55;
            }
LABEL_43:
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
            {
              memset_0(a1 + 64, 0, 0x82uLL);
              v22 = 0LL;
              v23 = *(_QWORD *)(a1 + 249);
              do
              {
                v24 = *(_BYTE *)(v23 + v22) & 0xF;
                *(_WORD *)&a1[4 * v22 + 64] = (*(_BYTE *)(v23 + v22) >> 4)
                                            + ((unsigned __int8)(*(_BYTE *)(v23 + v22) >> 4) < 0xAu ? 48 : 55);
                *(_WORD *)&a1[4 * v22++ + 66] = v24 + (v24 < 0xAu ? 48 : 55);
              }
              while ( v22 < 0x20 );
              std::wstring::wstring((char **)a1 + 26, v11);
              std::wstring::append((_QWORD *)a1 + 26, L"&deviceId=", 0xAuLL);
              v25 = -1LL;
              do
              {
                ++v25;
              }
              while ( *(_WORD *)&a1[2 * v25 + 64] );
              std::wstring::append((_QWORD *)a1 + 26, a1 + 64, v25);
              v26 = (const WCHAR *)(a1 + 208);
              if ( *((_QWORD *)a1 + 29) > 7uLL )
              {
                v26 = (const WCHAR *)*((_QWORD *)a1 + 26);
              }
              v27 = GamingOverlayExperienceManager::LaunchGameBar((GamingOverlayExperienceManager *)v2, v26, 7u);
              if ( v27 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  5851LL,
                  (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                  (const char *)(unsigned int)v27);
              }
              std::wstring::_Tidy_deallocate((void **)a1 + 26);
            }
            else
            {
              v28 = GamingOverlayExperienceManager::LaunchGameBar((GamingOverlayExperienceManager *)v2, v11, 7u);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  5855LL,
                  (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                  (const char *)(unsigned int)v28);
              }
            }
            goto LABEL_55;
          }
          v8 = 5739LL;
        }
        else
        {
          v8 = 5737LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v7,
          v8,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_11;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
