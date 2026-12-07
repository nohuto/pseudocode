/*
 * XREFs of ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetOverriddenDpiScaleFactor@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAN@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP(KeyboardHosting::TabTipAdapter *this)
{
  KeyboardHosting::TabTipAdapterPolicy *v2; // rcx
  __int64 (__fastcall *v3)(KeyboardHosting::TabTipAdapterPolicy *, double *); // rax
  double v4; // xmm6_8
  int *v6; // rax
  HSTRING Reserved1; // rbx
  int v8; // eax
  const char *v9; // r9
  int v10[2]; // [rsp+20h] [rbp-88h] BYREF
  int v11[2]; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-60h] BYREF
  HSTRING v14; // [rsp+60h] [rbp-48h]
  HSTRING_HEADER v15; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *(double *)v10 = 0.0;
  v2 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 16);
  v3 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, double *))(*(_QWORD *)v2 + 272LL);
  if ( v3 == KeyboardHosting::TabTipAdapterPolicy::GetOverriddenDpiScaleFactor )
  {
    KeyboardHosting::TabTipAdapterPolicy::GetOverriddenDpiScaleFactor(v2, (double *)v10);
  }
  else
  {
    v3(v2, (double *)v10);
  }
  v4 = *(double *)v10;
  if ( *(double *)v10 != *((double *)this + 21) )
  {
    try
    {
      std::to_wstring((wchar_t *)v11, *(double *)v10);
      *(double *)&v6 = COERCE_DOUBLE(v11);
      if ( v12 > 7 )
      {
        v6 = *(int **)v11;
      }
      *(double *)v10 = *(double *)&v6;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)v10)[1].Reserved.Reserved1;
      v14 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"OverrideScaleFactor", 0x14u, 0x13u);
      v8 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, v14, Reserved1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4506LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v8,
          v10[0]);
      }
      std::wstring::_Tidy_deallocate((void **)v11);
      *((double *)this + 21) = v4;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x119C,
                             (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                             v9);
    }
  }
  return 0LL;
}
