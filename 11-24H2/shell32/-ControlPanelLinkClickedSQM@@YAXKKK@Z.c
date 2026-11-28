/*
 * XREFs of ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x18035AC20
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035EFE0 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803C3A18 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 * Callees:
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x18035C5A4 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 */

void __fastcall ControlPanelLinkClickedSQM(unsigned int a1, unsigned int a2, unsigned int a3)
{
  DWORD TickCount; // eax
  unsigned int v7; // edx
  const struct _EVENT_DESCRIPTOR *v8; // rcx

  TickCount = GetTickCount();
  SHTraceSQMStreamFour(v8, v7, TickCount, a1, a2, a3);
}
