/*
 * XREFs of ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     swscanf
 */

__int64 __fastcall InputMethodUtil::GetLangId(__int64 a1)
{
  const wchar_t *v1; // rax
  bool v2; // zf
  __int64 result; // rax
  unsigned __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v1 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v2 = swscanf(v1, L"%04hX", &v4) == 1;
  result = v4;
  if ( !v2 )
  {
    return 0LL;
  }
  return result;
}
