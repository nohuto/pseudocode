/*
 * XREFs of wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___ @ 0x18038DB98
 * Callers:
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$4 @ 0x180601A1B (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___::_ScopeExitFn__lambda_feaef1d191b34ab97a5dbac80314e5e7___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)a1);
  }
}
