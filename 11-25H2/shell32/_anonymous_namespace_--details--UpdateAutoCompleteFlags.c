/*
 * XREFs of _anonymous_namespace_::details::UpdateAutoCompleteFlags @ 0x1802BB9C0
 * Callers:
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1802B570C (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall anonymous_namespace_::details::UpdateAutoCompleteFlags(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  bool v4; // zf
  int BoolValueFromHKCUHKLM; // eax
  int v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v7 = 0;
  IERegGetBool(31LL, &v7);
  v3 = 0;
  v4 = v7 == 0;
  v7 = 1;
  if ( !v4 )
    v3 = 2;
  IERegGetBool(3LL, &v7);
  if ( v7 )
    v3 |= 1u;
  *a2 |= 0x10u;
  BoolValueFromHKCUHKLM = dword_18075D838;
  if ( dword_18075D838 == 5 )
  {
    BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete",
                              L"Always Use Tab",
                              0);
    dword_18075D838 = BoolValueFromHKCUHKLM;
  }
  if ( BoolValueFromHKCUHKLM )
    v3 |= 0x10u;
  return v3;
}
