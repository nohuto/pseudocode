/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__ @ 0x1802E5270
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x180204D28 (--_9type@-$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@win.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180205E0C (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z @ 0x180205E58 (-revoke_impl@-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@win.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180209428 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__()
{
  __int64 *v0; // rbx
  __int64 *v1; // rax
  char *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  char *v7; // rcx
  int result; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_touchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  if ( HIBYTE(word_180420218) )
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::InputProfileAvailabilityManager *)&qword_1804201E8);
  if ( (_QWORD)xmmword_180420200 )
  {
    v0 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_180420200,
           &v9);
    if ( *v0 )
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(*v0);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v0);
    if ( (_QWORD)xmmword_180420200 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_180420200);
  }
  if ( (_QWORD)xmmword_1804201F0 )
  {
    v1 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_1804201F0,
           &v9);
    _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
      (__int64)&xmmword_1804201F0,
      v1);
    if ( (_QWORD)xmmword_1804201F0 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_1804201F0);
  }
  if ( qword_1804201E8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&qword_1804201E8);
  if ( qword_1804201C8 )
  {
    CoDecrementMTAUsage(qword_1804201C8);
    qword_1804201C8 = 0LL;
  }
  v2 = (char *)qword_1804201B8;
  qword_1804201B8 = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  DeleteCriticalSection(&stru_180420190);
  DeleteCriticalSection(&stru_180420160);
  v3 = (void *)xmmword_180420130;
  if ( (_QWORD)xmmword_180420130 )
  {
    Block = (void *)xmmword_180420130;
    v9 = (qword_180420140 - xmmword_180420130) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v3 = Block;
    }
    operator delete(v3);
    qword_180420140 = 0LL;
    xmmword_180420130 = 0LL;
  }
  v4 = (_QWORD **)qword_180420120;
  **((_QWORD **)qword_180420120 + 1) = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(qword_180420120);
  v7 = (char *)qword_180420100;
  qword_180420100 = 0LL;
  result = (_DWORD)v7 - 1;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v7);
  return result;
}
