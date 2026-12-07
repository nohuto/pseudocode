/*
 * XREFs of ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetKeyValueFromArgs@UndockedSearchAppExperienceManager@@AEAA?AUhstring@winrt@@AEBU23@AEBUWwwFormUrlDecoder@Foundation@Windows@3@0@Z
 *     ?IsShowForTransitions@UndockedSearchAppExperienceManager@@AEAA_NPEAUHSTRING__@@@Z
 *     ?ParseArgs@UndockedSearchAppExperienceManager@@AEAA?AUWwwFormUrlDecoder@Foundation@Windows@winrt@@AEBUhstring@5@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z
 *     ?StartSearchHomeRenderTest@UndockedSearchAppExperienceManager@@AEAAXW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?TrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall UndockedSearchAppExperienceManager::Show(__int64 a1, HSTRING a2, int a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rcx
  UndockedSearchAppExperienceManager *v8; // rcx
  const wchar_t *StringRawBuffer; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rbx
  void **v17; // rcx
  unsigned __int16 *v18; // rax
  __int64 *v19; // rax
  char v20; // bl
  __int64 *v21; // rax
  int v22; // r14d
  unsigned __int16 *v23; // rax
  __int64 *v24; // rax
  char v25; // bl
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // rdx
  volatile signed __int32 *v27; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v30; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v31; // [rsp+50h] [rbp-38h] BYREF
  winrt::impl *v32; // [rsp+58h] [rbp-30h] BYREF
  volatile signed __int32 *v33; // [rsp+60h] [rbp-28h] BYREF
  winrt::impl *v34[4]; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING v36; // [rsp+98h] [rbp+10h] BYREF
  volatile signed __int32 *length; // [rsp+A8h] [rbp+20h] BYREF

  v36 = a2;
  LODWORD(length) = 0;
  v29 = 0LL;
  try
  {
    winrt::hstring::operator=(&v29, (__int64 *)&v36);
    UndockedSearchAppExperienceManager::ParseArgs(v6, &v28, (winrt::hstring *)&v29);
    winrt::hstring::hstring((winrt::hstring *)&v32, L"Unknown");
    winrt::hstring::hstring((winrt::hstring *)&v31, L"QuerySource");
    UndockedSearchAppExperienceManager::GetKeyValueFromArgs(v7, (winrt::hstring *)&v27, (__int64 *)&v31, &v28, &v32);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v32);
    if ( a2
      && (LODWORD(length) = 0, (StringRawBuffer = WindowsGetStringRawBuffer(a2, (UINT32 *)&length)) != 0LL)
      && wcsstr(StringRawBuffer, L"ProtocolLaunch") )
    {
      *(_BYTE *)(a1 + 880) = 0;
      if ( a3 == 7 )
      {
        UndockedSearchAppExperienceManager::Uncloak((UndockedSearchAppExperienceManager *)a1);
      }
    }
    else if ( UndockedSearchAppExperienceManager::IsShowForTransitions(v8, a2) )
    {
      *(_BYTE *)(a1 + 880) = 1;
      *(_DWORD *)(a1 + 144) = 0;
      v12 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
              (__int64 *)&length,
              (__int128 *)(a1 + 128));
      v13 = *v12;
      *v12 = 0LL;
      v14 = length;
      if ( length )
      {
        length = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release((__int64)v14);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
        a1 + 320,
        a1,
        v13);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      winrt::hstring::hstring((winrt::hstring *)v34, &pvData);
      winrt::hstring::hstring((winrt::hstring *)&v33, L"Arguments");
      UndockedSearchAppExperienceManager::GetKeyValueFromArgs(v15, (winrt::hstring *)&v30, (__int64 *)&v33, &v28, v34);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v34);
      UndockedSearchAppExperienceManager::StartFullActivationTest(a1, 1, a3, 0);
      UndockedSearchAppExperienceManager::StartSearchHomeRenderTest(a1, a3);
      v16 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v27);
      v17 = (void **)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                         (volatile signed __int32 **)(a1 + 824),
                         (__int64 *)&length)
                    + 296);
      std::wstring::assign(v17, v16);
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&length);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl) )
      {
        v19 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v31, L"TaskBarSearchBoxGleamButtonKeyboardHover");
        v20 = 1;
        LODWORD(length) = 1;
        if ( winrt::operator==((__int64 *)&v27, v19)
          || (v21 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v32, L"TaskBarSearchBoxGleamButtonMouseHover"),
              v20 = 3,
              winrt::operator==((__int64 *)&v27, v21)) )
        {
          v22 = 2;
        }
        else
        {
          v22 = 0;
        }
        if ( (v20 & 2) != 0 )
        {
          v20 &= ~2u;
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v32);
        }
        if ( (v20 & 1) != 0 )
        {
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
        }
        v23 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v30);
        UndockedSearchAppExperienceManager::ActivateAppAsync(a1, 0, v22, (volatile signed __int32 *)&v27, 0, v23);
        v24 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&length, L"TaskBarSearchBoxGleamButtonMouseHover");
        v25 = winrt::operator==((__int64 *)&v27, v24);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&length);
        if ( v25 )
        {
          UndockedSearchAppExperienceManager::TrackMouseMovement((UndockedSearchAppExperienceManager *)a1, v26);
        }
      }
      else
      {
        v18 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v30);
        UndockedSearchAppExperienceManager::ActivateAppAsync(a1, 0, 0, (volatile signed __int32 *)&v27, 0, v18);
      }
      if ( a3 == 7 )
      {
        UndockedSearchAppExperienceManager::Uncloak((UndockedSearchAppExperienceManager *)a1);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(length) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x4C5,
                        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                        v10);
    return (unsigned int)length;
  }
  return result;
}
