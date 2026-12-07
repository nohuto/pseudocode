/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z
 * Callees:
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

int __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const ITEMIDLIST *a2, unsigned __int16 *a3)
{
  int result; // eax
  WCHAR *v6; // rbx
  int v7; // eax
  WCHAR psz1[264]; // [rsp+30h] [rbp-238h] BYREF

  result = CACLIShellFolder::_GetDisplayNameForAddressBar((CACLIShellFolder *)this, this[9], a2, psz1);
  if ( result >= 0 )
  {
    *a3 = 0;
    if ( !*((_DWORD *)this + 24) )
    {
      return StringCchCatW(a3, 520LL, (char *)psz1);
    }
    if ( *((_DWORD *)this + 158) )
    {
      return StringCchCatW(a3, 520LL, (char *)psz1);
    }
    v6 = (WCHAR *)this + 50;
    v7 = lstrlenW(v6);
    if ( !StrCmpNIW(psz1, v6, v7) && psz1[0] == 92 && psz1[1] == 92 )
    {
      return StringCchCatW(a3, 520LL, (char *)psz1);
    }
    result = StringCchCopyW((char *)a3, 520LL, (char *)v6);
    if ( result >= 0 )
    {
      return StringCchCatW(a3, 520LL, (char *)psz1);
    }
  }
  return result;
}
