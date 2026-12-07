/*
 * XREFs of CListViewHost_CreateInstance
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ??0CListViewHost@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Release@CListViewHost@@UEAAKXZ
 */

__int64 __fastcall CListViewHost_CreateInstance(struct IShellFolder2 *a1, const ITEMIDLIST *a2, IID *riid, void **ppv)
{
  int v8; // edi
  CListViewHost *v9; // rax
  CListViewHost *v10; // rax
  CListViewHost *v11; // rbx

  *ppv = 0LL;
  v8 = -2147024809;
  v9 = (CListViewHost *)operator new(0x490uLL);
  if ( v9 )
  {
    v10 = CListViewHost::CListViewHost(v9);
    v11 = v10;
    if ( v10 )
    {
      v8 = CListViewHost::Init(v10, a1, a2);
      if ( v8 >= 0 )
      {
        v8 = QISearch(v11, &stru_1806067F0, riid, ppv);
      }
      CListViewHost::Release(v11);
    }
  }
  return (unsigned int)v8;
}
