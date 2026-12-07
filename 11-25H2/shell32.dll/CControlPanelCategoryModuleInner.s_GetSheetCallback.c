/*
 * XREFs of ?s_GetSheetCallback@CControlPanelCategoryModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z
 */

struct DirectUI::Value *__fastcall CControlPanelCategoryModuleInner::s_GetSheetCallback(
        const unsigned __int16 *a1,
        void *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // rcx

  v3 = StrCmpICW(L"TaskButtonStylePlaceholder", a1);
  v4 = L"CPLTopViewButtonStyle";
  if ( v3 )
  {
    v4 = a1;
  }
  return DUI_ShellStyleSheet_GetSheetCB(v4, 0LL);
}
