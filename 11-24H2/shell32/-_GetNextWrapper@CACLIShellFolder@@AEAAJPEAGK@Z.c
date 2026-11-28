/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18013D11C
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x18013CF80 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180020C58 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18013D1EC (-_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x18013D28C (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int PidlName; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  do
  {
    do
    {
      v4 = *((_QWORD *)this + 8);
      pidl = 0LL;
      v8 = 0;
      PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   1LL,
                   &pidl,
                   &v8);
      if ( PidlName )
        break;
      PidlName = CACLIShellFolder::_GetPidlName((struct IShellFolder **)this, (const struct _ITEMID_CHILD *)pidl, a2);
      if ( PidlName >= 0 )
        PidlName = CACLIShellFolder::_PassesFilter(this, (const struct _ITEMID_CHILD *)pidl);
      ILFree(pidl);
    }
    while ( PidlName < 0 );
  }
  while ( PidlName && !(unsigned int)CACLIShellFolder::_TryNextPath(this) );
  return (unsigned int)PidlName;
}
