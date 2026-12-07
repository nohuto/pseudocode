/*
 * XREFs of ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void __fastcall KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  HSTRING v17; // rsi
  const WCHAR *v18; // rdi
  unsigned int v19; // eax
  UINT32 v20; // edx
  HRESULT v21; // eax
  int v22; // eax
  _BYTE v23[4]; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-65h] BYREF
  int v25[2]; // [rsp+48h] [rbp-61h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-59h] BYREF
  HSTRING string; // [rsp+68h] [rbp-41h] BYREF
  PCWSTR sourceString[4]; // [rsp+70h] [rbp-39h] BYREF
  HSTRING_HEADER v29; // [rsp+90h] [rbp-19h] BYREF
  HSTRING v30; // [rsp+A8h] [rbp-1h] BYREF
  void *v31[4]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v23[0] = v3;
      v24 = a2;
      *(_QWORD *)v25 = "TabTipAdapter::UpdateViewVisibilityInShellPreference";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v6,
        byte_180870A15,
        v7,
        v8,
        (const wchar_t **)v25,
        (__int64)&v24,
        (__int64)v23);
    }
  }
  std::wstring::wstring((char **)sourceString, L"ViewVisibilityUpdated_");
  v9 = std::to_wstring(&hstringHeader, a2);
  std::wstring::append(sourceString, v9);
  std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
  v10 = (const WCHAR *)std::to_wstring(v31, v3);
  v11 = v10;
  if ( *((_QWORD *)v10 + 3) > 7uLL )
  {
    v11 = *(const WCHAR **)v10;
  }
  string = 0LL;
  v12 = -1LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v11[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
LABEL_26:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1800EDBF2LL);
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v13);
  v15 = v14 - 1;
  if ( (unsigned int)v13 < v14 )
  {
    v15 = v13;
  }
  v16 = WindowsCreateStringReference(v11, v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
  }
  v17 = string;
  v18 = (const WCHAR *)sourceString;
  if ( sourceString[3] > (PCWSTR)7 )
  {
    v18 = sourceString[0];
  }
  v30 = 0LL;
  do
  {
    ++v12;
  }
  while ( v18[v12] );
  if ( v12 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_26;
  }
  v19 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v12);
  v20 = v19 - 1;
  if ( (unsigned int)v12 < v19 )
  {
    v20 = v12;
  }
  v21 = WindowsCreateStringReference(v18, v20, &v29, &v30);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
  }
  v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, v30, v17);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4579LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v22);
  }
  v30 = 0LL;
  string = 0LL;
  std::wstring::_Tidy_deallocate(v31);
  std::wstring::_Tidy_deallocate((void **)sourceString);
}
