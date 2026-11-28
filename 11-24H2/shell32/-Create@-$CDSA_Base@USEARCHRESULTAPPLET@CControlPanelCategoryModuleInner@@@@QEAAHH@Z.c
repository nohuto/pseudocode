/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18035AC6C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
