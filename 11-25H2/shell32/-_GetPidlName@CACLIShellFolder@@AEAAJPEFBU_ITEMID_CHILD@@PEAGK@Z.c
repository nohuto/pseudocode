/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x18001D8A8
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18014EF14 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x18000ED40 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_GetPidlName(
        struct IShellFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  __int64 result; // rax
  const WCHAR *v6; // rbx
  int v7; // eax
  WCHAR psz1[264]; // [rsp+30h] [rbp-238h] BYREF

  result = CACLIShellFolder::_GetDisplayNameForAddressBar((CACLIShellFolder *)this, this[9], a2, psz1);
  if ( (int)result >= 0 )
  {
    *a3 = 0;
    if ( !*((_DWORD *)this + 24) )
      return StringCchCatW(a3, 0x208uLL, psz1);
    if ( *((_DWORD *)this + 158) )
      return StringCchCatW(a3, 0x208uLL, psz1);
    v6 = (const WCHAR *)this + 50;
    v7 = lstrlenW(v6);
    if ( !StrCmpNIW(psz1, v6, v7) && psz1[0] == 92 && psz1[1] == 92 )
      return StringCchCatW(a3, 0x208uLL, psz1);
    result = StringCchCopyW(a3, 0x208uLL, v6);
    if ( (int)result >= 0 )
      return StringCchCatW(a3, 0x208uLL, psz1);
  }
  return result;
}
