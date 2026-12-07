/*
 * XREFs of ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callers:
 *     ?LaunchOrForegroundStorePrompt@CopilotHotkeyManager@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?LaunchStorePromptWithUri@CopilotHotkeyManager@@AEAAXPEBGW4IMMERSIVE_HOT_KEY_ID@@U_GUID@@@Z
 * Callees:
 *     ??$?0V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@Z
 *     ??$?0V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@Z
 *     ??$?0V_lambda_5c916081fd24ba04c365b447b063968a_@@@?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UMessageReceivedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@V_lambda_5c916081fd24ba04c365b447b063968a_@@@Z
 *     ??$?0V_lambda_a092c82a3d1833cb67e7b87184111625_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_a092c82a3d1833cb67e7b87184111625_@@@Z
 *     ??$box_value@_J$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_J@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?ConversationEnded@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateOnDedicatedThread@DispatcherQueueController@System@Windows@winrt@@SA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?LaunchWithConversation@?$consume_WindowsUdk_UI_Shell_IShellHostComponent2@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUDispatcherQueueHandler@System@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CopilotHotkeyManager::ShowStorePrompt(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 **v8; // rbx
  char **v9; // rax
  struct IInspectableVtbl *lpVtbl; // r14
  struct IInspectableVtbl *v11; // r14
  HWND ForegroundWindow; // rax
  HMONITOR v13; // rax
  volatile signed __int32 *v14; // r15
  __int64 *v15; // r14
  __int64 *v16; // r14
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 **v19; // rbx
  char **v20; // rax
  const char *v21; // r9
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-108h] BYREF
  volatile signed __int32 *v26; // [rsp+28h] [rbp-100h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-F8h] BYREF
  void (__fastcall ***v28)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-E8h]
  __int64 v30[4]; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-C0h]
  __int64 v32; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+78h] [rbp-B0h]
  __int128 v34; // [rsp+88h] [rbp-A0h]
  tagMONITORINFO mi; // [rsp+A0h] [rbp-88h] BYREF
  void *v36[4]; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v3 = a3;
  v29 = a1;
  v31 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  v28 = 0LL;
  if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 696), &v28) )
  {
    if ( *(_QWORD *)(a1 + 776) )
    {
      if ( !AllowSetForegroundWindow(0xFFFFFFFF) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x789,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          v7);
      }
      v8 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                         (__int64 *)(a1 + 776),
                         &v28);
      v9 = std::wstring::wstring((char **)v36, a2);
      *(_QWORD *)&mi.cbSize = a1;
      memset(&mi.rcMonitor.top, 0, 32);
      *(_OWORD *)&mi.rcMonitor.top = *(_OWORD *)v9;
      *(_OWORD *)&mi.rcWork.top = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (char *)7;
      *(_WORD *)v9 = 0;
      winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(&v27, (__int64)&mi);
      winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
        v8,
        (__int64 *)&v27);
      if ( v27 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v27);
      }
      std::wstring::_Tidy_deallocate(v36);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    }
  }
  else
  {
    std::function<void (enum StorePromptResult,bool)>::operator=(a1 + 704, v3);
    try
    {
      *(_BYTE *)(a1 + 768) = 0;
      winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)&v27);
      winrt::param::hstring::hstring((winrt::param::hstring *)v36, L"Popup");
      lpVtbl = winrt::box_value((winrt *)&v25, (const struct winrt::param::hstring *)v36).lpVtbl;
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"WindowingBehavior");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v27,
        v30,
        lpVtbl);
      if ( v25 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
      }
      v30[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v26, a2);
      v11 = winrt::box_value((winrt *)&v25, (const struct winrt::param::hstring *)v30).lpVtbl;
      winrt::param::hstring::hstring((winrt::param::hstring *)v36, L"StoreUri");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v27,
        v36,
        v11);
      if ( v25 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
      ForegroundWindow = GetForegroundWindow();
      v13 = MonitorFromWindow(ForegroundWindow, 1u);
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(v13, &mi) )
      {
        v14 = (volatile signed __int32 *)((mi.rcWork.top + mi.rcWork.bottom) / 2);
        v26 = (volatile signed __int32 *)((mi.rcWork.left + mi.rcWork.right) / 2);
        v15 = winrt::box_value<__int64,0>(&v25, (__int64 *)&v26);
        winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"AnchorPointX");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          &v27,
          v30,
          v15);
        if ( v25 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
        }
        v26 = v14;
        v16 = winrt::box_value<__int64,0>(&v25, (__int64 *)&v26);
        winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"AnchorPointY");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          &v27,
          v30,
          v16);
        if ( v25 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
        }
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"CopilotKeyStorePrompt");
      winrt::WindowsUdk::UI::Shell::ShellHostComponent::Create((const struct winrt::param::hstring *)&v28, v30);
      v17 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponent2<winrt::WindowsUdk::UI::Shell::ShellHostComponent>::LaunchWithConversation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v28,
              &v26,
              &v27);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(a1 + 696), v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>(
        &v25,
        a1);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
        (__int64 **)(a1 + 696),
        &v26,
        &v25);
      if ( v25 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
      }
      winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>(
        &v25,
        a1);
      winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::ConversationEnded(
        (__int64 **)(a1 + 696),
        &v26,
        &v25);
      if ( v25 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
      }
      v18 = winrt::Windows::System::DispatcherQueueController::CreateOnDedicatedThread(&v26);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(a1 + 776), v18);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      v19 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                          (__int64 *)(a1 + 776),
                          &v26);
      v20 = std::wstring::wstring((char **)v36, a2);
      v32 = a1;
      v33 = 0LL;
      v34 = 0uLL;
      v33 = *(_OWORD *)v20;
      v34 = *((_OWORD *)v20 + 1);
      v20[2] = 0LL;
      v20[3] = (char *)7;
      *(_WORD *)v20 = 0;
      winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(&v25, (__int64)&v32);
      winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
        v19,
        &v25);
      if ( v25 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v25);
      }
      std::wstring::_Tidy_deallocate(v36);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7F8,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v21);
      v23 = v29;
      if ( *(_QWORD *)(v29 + 760) )
      {
        std::_Func_class<void,enum StorePromptResult,bool>::operator()(v29 + 704, 2, 0);
        std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
          v23 + 704,
          v24);
      }
      v28 = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v23 + 696), (__int64 *)&v28);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
      v3 = v31;
    }
  }
  return std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
           v3,
           v6);
}
