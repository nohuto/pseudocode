/*
 * XREFs of wil::details::ScopeExitFn__lambda_567543392207d8830f4a39702ea42409___::_ScopeExitFn__lambda_567543392207d8830f4a39702ea42409___ @ 0x18010C1F4
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor$0 @ 0x18027F535 (_SystemSettings--Personalization--ThemeHelper--SetCurrentTheme_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_567543392207d8830f4a39702ea42409___::_ScopeExitFn__lambda_567543392207d8830f4a39702ea42409___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 828) = 0;
  }
  return result;
}
