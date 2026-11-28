/*
 * XREFs of wil::details::ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___::_ScopeExitFn__lambda_c5bf97b66b146f794abe46f15b569f34___ @ 0x18002E5DC
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$3 @ 0x180277D92 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$3.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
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
