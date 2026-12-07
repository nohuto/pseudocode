/*
 * XREFs of ?CreateLaunchArgumentsFromUrl@PinnedWebsiteManager@Actions@CreativeFramework@@YA?AVHString@Wrappers@WRL@Microsoft@@PEB_W@Z
 * Callers:
 *     _lambda_201f500c0b3e8aa9f89acabd232435e5_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall CreativeFramework::Actions::PinnedWebsiteManager::CreateLaunchArgumentsFromUrl(
        WCHAR *a1,
        const WCHAR *a2)
{
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // eax
  const WCHAR *v7[2]; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-50h] BYREF
  HSTRING_HEADER v9; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7[1] = a1;
  v7[0] = a2;
  *(_QWORD *)a1 = 0LL;
  WindowsDeleteString(0LL);
  *(_QWORD *)a1 = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, v7)[1].Reserved.Reserved1;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const WCHAR **)off_1800DF558);
  v5 = WindowsConcatString((HSTRING)v4[1].Reserved.Reserved1, Reserved1, (HSTRING *)a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      105LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v5,
      1);
  }
  return a1;
}
