/*
 * XREFs of wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___ @ 0x18038DB68
 * Callers:
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$13 @ 0x180601A63 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___::_ScopeExitFn__lambda_489676ac20ca25da5400c66b870c47ba___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 1);
  }
  return result;
}
