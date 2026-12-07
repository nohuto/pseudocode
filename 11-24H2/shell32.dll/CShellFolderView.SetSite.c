/*
 * XREFs of ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CShellFolderView::SetSite(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    CFolder::SetSite((IUnknown **)(v4 + 80), a2);
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
