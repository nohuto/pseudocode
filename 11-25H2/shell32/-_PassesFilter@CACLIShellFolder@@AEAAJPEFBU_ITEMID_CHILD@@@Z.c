/*
 * XREFs of ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18014EFE4
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18014EF14 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLIShellFolder::_PassesFilter(CACLIShellFolder *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rcx
  int v5; // eax
  const struct _ITEMID_CHILD *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = a2;
  v3 = 0;
  if ( (*((_BYTE *)this + 636) & 0x30) != 0 )
  {
    v4 = *((_QWORD *)this + 9);
    v8 = 1879048192;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMID_CHILD **, int *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &v7,
           &v8);
    v3 = v5;
    if ( v5 >= 0 )
    {
      if ( (v8 & 0x50000000) != 0 )
      {
        if ( (*((_BYTE *)this + 636) & 0x20) != 0 )
        {
          if ( (v8 & 0x20000000) == 0 )
            return (unsigned int)-2147467259;
          return (unsigned int)v5;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v3;
}
