/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView((CTemplateBackground *)(this - 26), a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 26));
  return 0LL;
}
