/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z
 * Callers:
 *     ?s_GetSheetCallback@CCommandModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z
 *     ?s_GetSheetCallback@CControlPanelCategoryModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  LPVOID Value; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Value = TlsGetValue(g_dwSlotShellStyleSheet);
  if ( Value )
  {
    DirectUI::DUIXmlParser::GetSheet((__int64)Value, (__int64)a1, (__int64)&v5);
  }
  return (struct DirectUI::Value *)v5;
}
