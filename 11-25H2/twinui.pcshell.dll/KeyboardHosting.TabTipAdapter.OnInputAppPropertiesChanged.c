/*
 * XREFs of ?OnInputAppPropertiesChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreTextPropertyBag@Core@Text@Internal@UI@Windows@@PEAUICoreTextPropertyBagPropertyValueChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputAppPropertiesChanged@PEBGPEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?InvokeInputAppPropertyChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUHSTRING__@@0@Z
 *     ?ReplayViewIdForInputKindPropertiesAfterInitialized@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppPropertiesChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBag *a2,
        struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *a3)
{
  __int64 (__fastcall *v5)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-19h] BYREF
  PCWSTR v15; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v16[96]; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HSTRING string; // [rsp+C0h] [rbp+77h] BYREF
  HSTRING v19; // [rsp+C8h] [rbp+7Fh] BYREF

  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread((__int64)v16, (__int64)"OnInputAppPropertiesChanged");
  v19 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *))(*(_QWORD *)a3 + 48LL);
  WindowsDeleteString(0LL);
  v19 = 0LL;
  v6 = v5(a3, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1914LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_17;
  }
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreTextPropertyBagPropertyValueChangedEventArgs *, HSTRING *))(*(_QWORD *)a3 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a3, &string);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 1916LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_17;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v15 = WindowsGetStringRawBuffer(v19, 0LL);
  TouchKeyboardExperienceTelemetryLogger::InputAppPropertiesChanged<unsigned short const *,unsigned short const *>(
    &v15,
    &StringRawBuffer);
  v9 = KeyboardHosting::TabTipAdapter::InvokeInputAppPropertyChanged(this, v19, string);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 1920LL;
    goto LABEL_5;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING))(**((_QWORD **)this + 16) + 184LL))(
         *((_QWORD *)this + 16),
         v19,
         string);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 1921LL;
    goto LABEL_5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    if ( WindowsGetStringRawBuffer(v19, 0LL) )
    {
      if ( WindowsGetStringRawBuffer(string, 0LL) )
      {
        v11 = WindowsGetStringRawBuffer(v19, 0LL);
        if ( CompareStringOrdinal(v11, -1, L"Initialized", -1, 1) == 2 )
        {
          v12 = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v12, -1, L"1", -1, 1) == 2 )
          {
            KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized(this);
          }
        }
      }
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  v7 = 0;
LABEL_17:
  WindowsDeleteString(v19);
  v19 = 0LL;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v7;
}
