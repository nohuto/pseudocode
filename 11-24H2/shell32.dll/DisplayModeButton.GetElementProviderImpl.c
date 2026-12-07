/*
 * XREFs of ?GetElementProviderImpl@DisplayModeButton@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z
 */

// attributes: thunk
__int64 __fastcall DisplayModeButton::GetElementProviderImpl(__int64 this, __int64 a2, _QWORD *a3)
{
  return BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
