/*
 * XREFs of ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18056D170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805691D0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18056D098 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinks::_GetIEnumIDList(CQuickLinks *this, unsigned int a2, struct IEnumIDList **a3)
{
  int v6; // edi
  CQuickLinks *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27) + 32LL))(
         *((_QWORD *)this + 27),
         0LL,
         a2,
         a3);
  if ( v6 < 0 )
  {
    if ( SHGetPathFromIDListW(*((LPCITEMIDLIST *)this + 26), pszPath) )
    {
      if ( !PathFileExistsW(pszPath) )
      {
        CQuickLinks::_CreateQuickLinksFolder(v7, (char *)pszPath);
        ppidl = 0LL;
        if ( SHParseDisplayName(pszPath, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          if ( (int)CISFBand::InitializeSFB((CQuickLinks *)((char *)this + 168), 0LL, ppidl) >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27)
                                                                                          + 32LL))(
                   *((_QWORD *)this + 27),
                   0LL,
                   a2,
                   a3);
          ILFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v6;
}
