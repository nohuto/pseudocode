/*
 * XREFs of ?MangleAndInitializeName@LightweightProperty@LightweightPropertySet@@QEAAJPEBG@Z
 * Callers:
 *     ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall LightweightPropertySet::LightweightProperty::MangleAndInitializeName(
        HSTRING *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int16 v7[256]; // [rsp+20h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  _o_wcscpy_s((__int64)v7, 256LL, (__int64)L"LightweightProperty_");
  _o_wcscat_s((__int64)v7, 256LL, (__int64)a2);
  v4 = Windows::Internal::String::_InitializeHelper(this, v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
