/*
 * XREFs of ?GetElementProviderImpl@DisplayModeButton@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x180496D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DisplayModeButton::GetElementProviderImpl(
        __int64 this,
        __int64 a2,
        struct DirectUI::ElementProvider **a3)
{
  return BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
