/*
 * XREFs of ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CSplitButton::SetItem(
        CSplitButton *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        const struct ExplorerCommandItem *a4,
        IUnknown *punka)
{
  struct _ITEMID_CHILD **v5; // rbx
  int v10; // ebx

  v5 = (struct _ITEMID_CHILD **)((char *)this + 256);
  ILFree(*((LPITEMIDLIST *)this + 32));
  v10 = SHILCloneFirst(a3, v5);
  if ( v10 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 31, punk);
    IUnknown_Set((IUnknown **)this + 33, punka);
    CSplitButton::_UpdateDisplay(this, a4);
  }
  return (unsigned int)v10;
}
