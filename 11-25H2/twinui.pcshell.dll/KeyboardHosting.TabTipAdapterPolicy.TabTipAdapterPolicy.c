/*
 * XREFs of ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVTabTipAdapterPolicy@KeyboardHosting@@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@QEAA@XZ
 *     ??0?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@QEAA@XZ
 *     ??0?$map@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@8@V?$allocator@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@8@@std@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@UIDesktopKeyboardHostingPolicy@5678@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@@Z
 */

// Hidden C++ exception states: #wind=9
KeyboardHosting::TabTipAdapterPolicy *__fastcall KeyboardHosting::TabTipAdapterPolicy::TabTipAdapterPolicy(
        KeyboardHosting::TabTipAdapterPolicy *this)
{
  _QWORD *v2; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)this = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy'};
  *((_QWORD *)this + 1) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy'};
  *((_QWORD *)this + 3) = &KeyboardHosting::TabTipAdapterPolicy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  std::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>((_QWORD *)this + 9);
  std::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>((_QWORD *)this + 11);
  *((_DWORD *)this + 26) = 1000;
  *((_DWORD *)this + 27) = 100000;
  *((_QWORD *)this + 14) = L"LastTipXPositionOnScreen";
  *((_QWORD *)this + 15) = L"LastTipYPositionOnScreen";
  *((_QWORD *)this + 16) = L"LastTipXPositionIsPositive";
  *((_QWORD *)this + 17) = L"LastTipYPositionIsPositive";
  *((_OWORD *)this + 9) = 0LL;
  *((_OWORD *)this + 10) = 0LL;
  *((_OWORD *)this + 11) = 0LL;
  *((_OWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 100;
  *(_OWORD *)((char *)this + 252) = 0LL;
  *(_OWORD *)((char *)this + 268) = 0LL;
  *(_OWORD *)((char *)this + 284) = 0LL;
  *(_OWORD *)((char *)this + 300) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 100;
  *(_OWORD *)((char *)this + 340) = 0LL;
  *(_OWORD *)((char *)this + 356) = 0LL;
  *(_OWORD *)((char *)this + 372) = 0LL;
  *(_OWORD *)((char *)this + 388) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 106) = 100;
  *(_OWORD *)((char *)this + 428) = 0LL;
  *(_OWORD *)((char *)this + 444) = 0LL;
  *(_OWORD *)((char *)this + 460) = 0LL;
  *(_OWORD *)((char *)this + 476) = 0LL;
  *((_DWORD *)this + 124) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(96LL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 63) = v2;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 7LL;
  *((_QWORD *)this + 69) = 8LL;
  *((_DWORD *)this + 124) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>>>>>::_Assign_grow(
    (__int64)this + 520,
    0x10uLL,
    *((_QWORD *)this + 63));
  *((_QWORD *)this + 70) = 0LL;
  *((_BYTE *)this + 568) = 0;
  *(_QWORD *)((char *)this + 572) = 0LL;
  *((_BYTE *)this + 580) = 0;
  std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>((_QWORD *)this + 73);
  std::map<unsigned int,Windows::Foundation::Size>::map<unsigned int,Windows::Foundation::Size>((_QWORD *)this + 75);
  *((_DWORD *)this + 154) = -1;
  *(_QWORD *)((char *)this + 620) = 0LL;
  *((_WORD *)this + 314) = 1;
  *((_DWORD *)this + 158) = 1;
  *((_QWORD *)this + 80) = 0LL;
  *((_WORD *)this + 324) = 0;
  *(_QWORD *)((char *)this + 652) = 0LL;
  *((_BYTE *)this + 660) = 0;
  *(_OWORD *)((char *)this + 664) = 0LL;
  *((_DWORD *)this + 170) = 0;
  *((_WORD *)this + 342) = 256;
  *((_OWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 7LL;
  *((_WORD *)this + 344) = 0;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  return this;
}
