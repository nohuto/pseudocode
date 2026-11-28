/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x18001C080
 * Callers:
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x18001BF8C (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18014EF14 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x18014F084 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801A110C (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HRESULT __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  HRESULT result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 636) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    goto LABEL_8;
  if ( !*((_QWORD *)this + 8) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 8) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz, (unsigned int)a3);
  if ( !result )
  {
LABEL_8:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
