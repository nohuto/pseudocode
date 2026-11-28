/*
 * XREFs of ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x1800D2180
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800D1D90 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDUISizerElement::_GetPolicyState(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  DirectUI::Value *Value; // rdi
  const unsigned __int16 *String; // rax
  int v5; // eax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_180602CA0, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    v6 = 0LL;
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, &v6) )
      {
        v5 = SHWindowsPolicy(&v6);
        if ( v5 == 1 )
        {
          v1 = 1;
        }
        else if ( v5 == 2 )
        {
          v1 = 2;
        }
      }
    }
  }
  DirectUI::Value::Release(Value);
  return v1;
}
