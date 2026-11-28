/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x180054E68
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180054E1C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x180054F74 (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180055038 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180222FDC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v7 = 0;
  pv = 0LL;
  if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)&pv, &v7) >= 0 && v7 )
  {
    v8 = 0LL;
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
    if ( !v5 || (**v5)(v5, &IID_IIsWebBrowserSB, &v8) < 0 )
      goto LABEL_20;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
    {
      v4 = 6148;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !v4 )
    {
LABEL_20:
      if ( a2 && (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
        v4 = 6150;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
