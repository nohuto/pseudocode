/*
 * XREFs of ?get_Description@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A9D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::get_Description(
        SystemSettings::DataModel::CopilotHWKeyAppItem *this,
        HSTRING *a2)
{
  HSTRING_HEADER *v3; // rax
  HRESULT v4; // eax
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  *(_QWORD *)v6 = winrt::hstring::c_str((SystemSettings::DataModel::CopilotHWKeyAppItem *)((char *)this + 160));
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, (const WCHAR **)v6);
  v4 = WindowsDuplicateString((HSTRING)v3[1].Reserved.Reserved1, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  return 0LL;
}
