/*
 * XREFs of ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 *v7; // r14
  __int64 *v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, __int64); // rdx
  CO_MTA_USAGE_COOKIE v15; // rcx
  char *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rdx
  _QWORD **v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rbx
  char *v22; // rcx
  unsigned __int64 v23; // [rsp+50h] [rbp+8h] BYREF
  void *Block; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  if ( *((_BYTE *)this + 608) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400));
    *((_BYTE *)this + 608) = 0;
  }
  v2 = *((_QWORD *)this + 75);
  if ( v2 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 72), 2 * v2 + 2);
  }
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 7LL;
  *((_WORD *)this + 288) = 0;
  v3 = *((_QWORD *)this + 71);
  if ( v3 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 68), 2 * v3 + 2);
  }
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 7LL;
  *((_WORD *)this + 272) = 0;
  v4 = *((_QWORD *)this + 67);
  if ( v4 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 64), 2 * v4 + 2);
  }
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 7LL;
  *((_WORD *)this + 256) = 0;
  v5 = *((_QWORD *)this + 63);
  if ( v5 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 60), 2 * v5 + 2);
  }
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 7LL;
  *((_WORD *)this + 240) = 0;
  v6 = *((_QWORD *)this + 59);
  if ( v6 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 56), 2 * v6 + 2);
  }
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 7LL;
  *((_WORD *)this + 224) = 0;
  if ( *((_QWORD *)this + 53) )
  {
    v7 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)this + 53,
           &v23);
    if ( *v7 )
    {
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(
        *v7,
        *((_QWORD *)this + 54));
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v7);
    if ( *((_QWORD *)this + 53) )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 53);
    }
  }
  if ( *((_QWORD *)this + 51) )
  {
    v8 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)this + 51,
           &v23);
    _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
      (__int64)this + 408,
      v8);
    if ( *((_QWORD *)this + 51) )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 51);
    }
  }
  if ( *((_QWORD *)this + 50) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 50);
  }
  v9 = *((_QWORD *)this + 49);
  if ( v9 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 46), 2 * v9 + 2);
  }
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 7LL;
  *((_WORD *)this + 184) = 0;
  v10 = *((_QWORD *)this + 45);
  if ( v10 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 42), 2 * v10 + 2);
  }
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 7LL;
  *((_WORD *)this + 168) = 0;
  v11 = *((_QWORD *)this + 41);
  if ( v11 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 38), 2 * v11 + 2);
  }
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 7LL;
  *((_WORD *)this + 152) = 0;
  v12 = *((_QWORD *)this + 37);
  if ( v12 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 34), 2 * v12 + 2);
  }
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 7LL;
  *((_WORD *)this + 136) = 0;
  v13 = *((_QWORD *)this + 33);
  if ( v13 > 7 )
  {
    std::_Deallocate<16,0>(*((void **)this + 30), 2 * v13 + 2);
  }
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 7LL;
  *((_WORD *)this + 120) = 0;
  v14 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 29);
  if ( v14 )
  {
    std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
      (__int64)this,
      v14);
  }
  v15 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v15 )
  {
    CoDecrementMTAUsage(v15);
    *((_QWORD *)this + 27) = 0LL;
  }
  v16 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v16);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v17 = (void *)*((_QWORD *)this + 8);
  if ( v17 )
  {
    v18 = *((_QWORD *)this + 10) - (_QWORD)v17;
    Block = (void *)*((_QWORD *)this + 8);
    v23 = v18 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v18 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v23);
      v17 = Block;
    }
    operator delete(v17);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v19 = (_QWORD **)*((_QWORD *)this + 6);
  *v19[1] = 0LL;
  v20 = *v19;
  if ( v20 )
  {
    do
    {
      v21 = (_QWORD *)*v20;
      operator delete(v20);
      v20 = v21;
    }
    while ( v21 );
  }
  operator delete(*((void **)this + 6));
  v22 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v22);
  }
}
