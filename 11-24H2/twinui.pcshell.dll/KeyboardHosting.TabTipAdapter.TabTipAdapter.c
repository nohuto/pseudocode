/*
 * XREFs of ??0TabTipAdapter@KeyboardHosting@@QEAA@PEAUIInputExperienceHost@1Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@1345@PEAUIDesktopKeyboardHostingPolicy@1345@PEAUIInputInjectionValidityHelper@1345@@Z
 * Callers:
 *     ??0?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@QEAA@PEAUIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@4567@PEAUIDesktopKeyboardHostingPolicy@4567@PEAUIInputInjectionValidityHelper@4567@@Z
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z
 *     ??0?$deque@U?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@V?$allocator@U?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@2@@std@@QEAA@XZ
 *     ??0?$map@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@8@V?$allocator@U?$pair@$$CBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@8@@std@@QEAA@XZ
 *     ??0?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=30
KeyboardHosting::TabTipAdapter *__fastcall KeyboardHosting::TabTipAdapter::TabTipAdapter(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost *a2,
        struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *a3,
        struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *a4)
{
  __int64 *v7; // r14
  const char *v8; // r9
  int v9; // eax
  int v10; // eax
  int v11; // eax
  HSTRING v12; // rbx
  int ActivationFactory; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, char *); // rbx
  int v19; // eax
  const unsigned __int16 *v20; // rdx
  HSTRING v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, char *); // rdi
  int v25; // eax
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost *v29; // [rsp+40h] [rbp-40h]
  KeyboardHosting::TabTipAdapter *v30; // [rsp+48h] [rbp-38h]
  HSTRING string[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v29 = a2;
  v30 = this;
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId>::`vftable';
  *((_QWORD *)this + 1) = &TwinUI::Cortana::ISearchAppDesktopNotifications::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::`vftable'{for `winrt::impl::producer_convert<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,void>'};
  *((_QWORD *)this + 1) = &KeyboardHosting::TabTipAdapter::`vftable'{for `winrt::impl::producer_convert<KeyboardHosting::TabTipAdapter,IRemoteTabTipAdapter,void>'};
  *((_QWORD *)this + 2) = &winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::`vftable';
  v7 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  *((_QWORD *)this + 16) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0x3FF0000000000000LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  std::set<unsigned int>::set<unsigned int>((_QWORD *)this + 51);
  *((_QWORD *)this + 53) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 432,
    24LL,
    15LL,
    (void (__fastcall *)(char *))std::vector<unsigned int>::vector<unsigned int>);
  std::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>((_QWORD *)this + 99);
  std::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>::map<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType,std::wstring>((_QWORD *)this + 101);
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_DWORD *)this + 210) = 11;
  *(_QWORD *)((char *)this + 844) = 0LL;
  *((_DWORD *)this + 213) = 11;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_DWORD *)this + 222) = 0;
  *((_WORD *)this + 446) = 0;
  *((_OWORD *)this + 56) = 0LL;
  *((_OWORD *)this + 57) = 0LL;
  *((_BYTE *)this + 932) = 0;
  *((_DWORD *)this + 234) = 0;
  *((_WORD *)this + 470) = 0;
  *((_DWORD *)this + 236) = 0;
  std::deque<std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>>::deque<std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>>((_QWORD *)this + 119);
  *((_QWORD *)this + 124) = 1LL;
  *((_QWORD *)this + 125) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_DWORD *)this + 256) = 0;
  *((_QWORD *)this + 129) = 0LL;
  *((_WORD *)this + 520) = 0;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_DWORD *)this + 274) = 0;
  if ( !v29 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      499LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v8);
  }
  if ( !a3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      500LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v8);
  }
  if ( !a4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      501LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  v9 = CoreUICreate((__int64)this + 96);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      503LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v10 = CoreUIFactoryCreate((__int64)this + 80);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      504LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v10,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v11 = SharedMessagePortRefPtr::Initialize((KeyboardHosting::TabTipAdapter *)((char *)this + 144));
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      505LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v11,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v28 = 0LL;
  v12 = *Windows::Internal::StringReference::StringReference(
           string,
           L"Windows.UI.Internal.Text.Core.CoreKeyboardManager");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v12,
                        (__int64)&GUID_4781e102_173f_40ee_b985_685f98a866aa,
                        (__int64)&v28);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      511LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)ActivationFactory,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v14 = v28;
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  v16 = v15(v14, v7);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      512LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v16,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v17 = *v7;
  v18 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 712LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v19 = v18(v17, (char *)this + 40);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      513LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v19,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v27 = 0LL;
  v21 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[51])v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v22 = RoGetActivationFactory((__int64)v21, (__int64)&GUID_6fa49ca9_046b_4d5c_b942_7dbc066f6579, (__int64)&v27);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      519LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v22,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  v23 = v27;
  v24 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  v25 = v24(v23, (char *)this + 48);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      520LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v25,
      (int)std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>);
  }
  *((_DWORD *)this + 256) = SHTaskPoolGetUniqueContext(retaddr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return this;
}
