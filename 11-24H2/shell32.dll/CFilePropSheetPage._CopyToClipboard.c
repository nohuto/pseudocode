/*
 * XREFs of ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ
 * Callers:
 *     ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall CFilePropSheetPage::_CopyToClipboard(CFilePropSheetPage *this)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rcx
  LPDATAOBJECT pDataObj; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    pDataObj = 0LL;
    v2 = SHGetUIObjectFromFullPIDL(v3, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pDataObj);
    if ( v2 >= 0 )
    {
      v2 = OleSetClipboard(pDataObj);
      if ( v2 >= 0 )
      {
        v2 = CFilePropSheetPage::_AddPathToClipboard((HWND *)this, *((const ITEMIDLIST **)this + 4));
      }
      ((void (__fastcall *)(LPDATAOBJECT))pDataObj->lpVtbl->Release)(pDataObj);
    }
  }
  return (unsigned int)v2;
}
