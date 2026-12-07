/*
 * XREFs of wil::details::ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___::_ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$3
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

void __fastcall wil::details::ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___::_ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___(
        __int64 a1)
{
  const WCHAR *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)a1);
    SHDeleteKeyW(HKEY_CURRENT_USER, v1);
  }
}
