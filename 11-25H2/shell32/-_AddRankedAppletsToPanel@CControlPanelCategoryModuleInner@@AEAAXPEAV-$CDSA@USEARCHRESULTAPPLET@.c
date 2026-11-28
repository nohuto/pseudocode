/*
 * XREFs of ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x180363FB0
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18016188C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(
        __int64 a1,
        struct _DSA **a2,
        DirectUI::Element *a3)
{
  int i; // ebx
  struct _DSA *v6; // rcx
  __int64 result; // rax
  PVOID ItemPtr; // rdi
  __int64 v9; // rcx

  for ( i = 0; ; ++i )
  {
    v6 = *a2;
    result = *a2 ? *(unsigned int *)v6 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = DSA_GetItemPtr(v6, i);
    if ( (int)DirectUI::Element::Add(a3, *(struct DirectUI::Element **)ItemPtr) < 0 )
    {
      DirectUI::Element::Destroy(*(DirectUI::Element **)ItemPtr, 1);
    }
    else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0z_EtwEventWriteTransfer(
        v9,
        (__int64)&Shell32_ControlPanel_SearchResults_Applet,
        (const wchar_t *)ItemPtr + 4);
    }
  }
  return result;
}
