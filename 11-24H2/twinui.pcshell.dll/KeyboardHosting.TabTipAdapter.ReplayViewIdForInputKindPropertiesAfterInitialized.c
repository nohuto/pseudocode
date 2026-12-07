/*
 * XREFs of ?ReplayViewIdForInputKindPropertiesAfterInitialized@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ?OnInputAppPropertiesChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreTextPropertyBag@Core@Text@Internal@UI@Windows@@PEAUICoreTextPropertyBagPropertyValueChangedEventArgs@45678@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InvokeInputAppPropertyChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUHSTRING__@@0@Z
 *     ?IsInputKindValid@KeyboardHosting@@YA_NW4KnownOnScreenInputKind@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _snwprintf_s
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized(
        KeyboardHosting::TabTipAdapter *this)
{
  const char *v2; // r9
  unsigned int i; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, PVOID, HSTRING *); // rbx
  HSTRING_HEADER *v6; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING v8; // rbx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // r15
  __int64 (__fastcall *v12)(__int64, PVOID, HSTRING); // rdi
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  unsigned int j; // esi
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, PVOID, HSTRING *); // rbx
  HSTRING_HEADER *v19; // rax
  PCWSTR v20; // rax
  HSTRING v21; // rbx
  HSTRING_HEADER *v22; // rax
  int v23; // eax
  __int64 v24; // r15
  __int64 (__fastcall *v25)(__int64, PVOID, HSTRING); // rdi
  HSTRING v26; // rbx
  HSTRING_HEADER *v27; // rax
  int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-C8h]
  HSTRING string; // [rsp+30h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-B0h] BYREF
  HSTRING_HEADER v32; // [rsp+58h] [rbp-90h] BYREF
  wchar_t Buffer[32]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)this + 5) )
    {
      for ( i = 0; i <= 0xE; ++i )
      {
        if ( KeyboardHosting::IsInputKindValid(i) )
        {
          LODWORD(v29) = i;
          if ( snwprintf_s(Buffer, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL, L"ViewIdForInputKind:%u", v29) >= 0 )
          {
            string = 0LL;
            v4 = *((_QWORD *)this + 5);
            v5 = *(int (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v4 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
            if ( v5(v4, v6[1].Reserved.Reserved1, &string) >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              if ( StringRawBuffer )
              {
                if ( *StringRawBuffer )
                {
                  v8 = string;
                  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
                  v10 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(
                          this,
                          (HSTRING)v9[1].Reserved.Reserved1,
                          v8);
                  if ( v10 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1986LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                      (const char *)(unsigned int)v10);
                  }
                  v11 = *((_QWORD *)this + 16);
                  if ( v11 )
                  {
                    v12 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING))(*(_QWORD *)v11 + 184LL);
                    v13 = string;
                    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, Buffer);
                    v15 = v12(v11, v14[1].Reserved.Reserved1, v13);
                    if ( v15 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1989LL,
                        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                        (const char *)(unsigned int)v15);
                    }
                  }
                }
              }
            }
            WindowsDeleteString(string);
            string = 0LL;
          }
        }
      }
      for ( j = 0; j <= 3; ++j )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
        LODWORD(v29) = j;
        if ( snwprintf_s(Buffer, 0x20uLL, 0xFFFFFFFFFFFFFFFFuLL, L"ViewIdForInputKind2:%u", v29) >= 0 )
        {
          string = 0LL;
          v17 = *((_QWORD *)this + 5);
          v18 = *(int (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v17 + 48LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, Buffer);
          if ( v18(v17, v19[1].Reserved.Reserved1, &string) >= 0 )
          {
            v20 = WindowsGetStringRawBuffer(string, 0LL);
            if ( v20 )
            {
              if ( *v20 )
              {
                v21 = string;
                v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, Buffer);
                v23 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(
                        this,
                        (HSTRING)v22[1].Reserved.Reserved1,
                        v21);
                if ( v23 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    2027LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                    (const char *)(unsigned int)v23);
                }
                v24 = *((_QWORD *)this + 16);
                if ( v24 )
                {
                  v25 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING))(*(_QWORD *)v24 + 184LL);
                  v26 = string;
                  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
                  v28 = v25(v24, v27[1].Reserved.Reserved1, v26);
                  if ( v28 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      2030LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                      (const char *)(unsigned int)v28);
                  }
                }
              }
            }
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7F2,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v2);
  }
}
