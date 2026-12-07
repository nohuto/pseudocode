/*
 * XREFs of ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSource::_GetShellItem(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  *a2 = 0LL;
  return SHCreateItemFromIDList(this[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
