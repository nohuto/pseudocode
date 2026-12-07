/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z
 * Callers:
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z
 * Callees:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ
 *     __security_check_cookie
 */

int __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int result; // eax
  WCHAR psz[520]; // [rsp+20h] [rbp-438h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a2 )
  {
    return 0;
  }
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 636) & 0x40) != 0 && !(unsigned int)CACLIShellFolder::_NextNamespaceExtension(this, psz) )
  {
    goto LABEL_8;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 8) )
    {
      return 1;
    }
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz);
  if ( !result )
  {
LABEL_8:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
      {
        *a4 = 1;
      }
    }
  }
  return result;
}
