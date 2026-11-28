/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__ @ 0x1802E41C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x180204D28 (--_9type@-$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@win.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180205E0C (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z @ 0x180205E58 (-revoke_impl@-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@win.c)
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x180206824 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180209428 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__()
{
  __int64 *v0; // rbx
  __int64 *v1; // rax
  __int64 v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  if ( byte_180420480 )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::InputProfileAvailabilityManager *)&qword_1804203B0);
    byte_180420480 = 0;
  }
  if ( *((_QWORD *)&xmmword_180420470 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420460, 2LL * *((_QWORD *)&xmmword_180420470 + 1) + 2);
  xmmword_180420470 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420460) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420460);
  if ( *((_QWORD *)&xmmword_180420450 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420440, 2LL * *((_QWORD *)&xmmword_180420450 + 1) + 2);
  xmmword_180420450 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420440) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420440);
  if ( *((_QWORD *)&xmmword_180420430 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420420, 2LL * *((_QWORD *)&xmmword_180420430 + 1) + 2);
  xmmword_180420430 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420420) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420420);
  if ( *((_QWORD *)&xmmword_180420410 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420400, 2LL * *((_QWORD *)&xmmword_180420410 + 1) + 2);
  xmmword_180420410 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420400) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420400);
  if ( *((_QWORD *)&xmmword_1804203F0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1804203E0, 2LL * *((_QWORD *)&xmmword_1804203F0 + 1) + 2);
  xmmword_1804203F0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1804203E0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1804203E0);
  if ( (_QWORD)xmmword_1804203C8 )
  {
    v0 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_1804203C8,
           &v10);
    if ( *v0 )
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(*v0);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v0);
    if ( (_QWORD)xmmword_1804203C8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_1804203C8);
  }
  if ( (_QWORD)xmmword_1804203B8 )
  {
    v1 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_1804203B8,
           &v10);
    _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
      (__int64)&xmmword_1804203B8,
      v1);
    if ( (_QWORD)xmmword_1804203B8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_1804203B8);
  }
  if ( qword_1804203B0 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&qword_1804203B0);
  if ( *((_QWORD *)&xmmword_1804203A0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420390, 2LL * *((_QWORD *)&xmmword_1804203A0 + 1) + 2);
  xmmword_1804203A0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420390) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420390);
  if ( *((_QWORD *)&xmmword_180420380 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420370, 2LL * *((_QWORD *)&xmmword_180420380 + 1) + 2);
  xmmword_180420380 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420370) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420370);
  if ( *((_QWORD *)&xmmword_180420360 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420350, 2LL * *((_QWORD *)&xmmword_180420360 + 1) + 2);
  xmmword_180420360 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420350) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420350);
  if ( *((_QWORD *)&xmmword_180420340 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420330, 2LL * *((_QWORD *)&xmmword_180420340 + 1) + 2);
  xmmword_180420340 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420330) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420330);
  if ( *((_QWORD *)&xmmword_180420320 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_180420310, 2LL * *((_QWORD *)&xmmword_180420320 + 1) + 2);
  xmmword_180420320 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420310) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180420310);
  if ( qword_180420308 )
    std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
      v2,
      (__int64 (__fastcall ***)(_QWORD, __int64))qword_180420308);
  if ( qword_1804202F8 )
  {
    CoDecrementMTAUsage(qword_1804202F8);
    qword_1804202F8 = 0LL;
  }
  v3 = (char *)qword_1804202E8;
  qword_1804202E8 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_1804202C0);
  DeleteCriticalSection(&stru_180420290);
  v4 = (void *)xmmword_180420260;
  if ( (_QWORD)xmmword_180420260 )
  {
    Block = (void *)xmmword_180420260;
    v10 = (qword_180420270 - xmmword_180420260) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    qword_180420270 = 0LL;
    xmmword_180420260 = 0LL;
  }
  v5 = (_QWORD **)qword_180420250;
  **((_QWORD **)qword_180420250 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_180420250);
  v8 = (char *)qword_180420230;
  qword_180420230 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
