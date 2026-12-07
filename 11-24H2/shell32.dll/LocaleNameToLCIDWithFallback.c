/*
 * XREFs of ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 */

__int64 __fastcall LocaleNameToLCIDWithFallback(const unsigned __int16 *a1)
{
  LCID v1; // ebx
  HSTRING_HEADER *v2; // rax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v5; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v6; // [rsp+30h] [rbp-38h] BYREF

  v5 = a1;
  v1 = LocaleNameToLCID(a1, 0);
  if ( !v1 )
  {
    WindowsDeleteString(0LL);
    v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, &v5);
    if ( (int)Bcp47GetNlsForm((__int64)v2[1].Reserved.Reserved1) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
      v1 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    WindowsDeleteString(0LL);
    if ( !v1 )
    {
      return 127;
    }
  }
  if ( v1 == 4096 )
  {
    return 127;
  }
  return v1;
}
