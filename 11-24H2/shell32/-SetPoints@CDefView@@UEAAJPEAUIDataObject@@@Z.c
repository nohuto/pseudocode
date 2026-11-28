/*
 * XREFs of ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180198910
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x180198990 (-GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x180198A70 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CDefView::SetPoints(CDefView *this, struct IDataObject *a2)
{
  int SelectedObjects; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  hMem = 0LL;
  v6 = 0;
  SelectedObjects = CDefView::GetSelectedObjects(this, (const struct _ITEMID_CHILD ***)&hMem, &v6);
  if ( SelectedObjects >= 0 && v6 )
  {
    CDefView::_SetPoints((CDefView *)((char *)this - 24), v6, (const struct _ITEMID_CHILD *const *)hMem, a2);
    LocalFree(hMem);
  }
  return (unsigned int)SelectedObjects;
}
