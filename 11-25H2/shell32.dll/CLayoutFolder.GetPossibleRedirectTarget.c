/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CLayoutFolder::GetPossibleRedirectTarget(
        const ITEMIDLIST **this,
        struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v8; // ebx
  BOOL v9; // ecx
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v8 >= 0 )
  {
    v8 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
    if ( v8 >= 0 )
    {
      v9 = *((_BYTE *)this + 728) && !IsEqualGUID(this + 85, a2);
      *a3 = v9;
      if ( *a3 )
      {
        v10 = this[357];
        if ( *((_WORD *)this + 365) )
        {
          ppv = 0LL;
          v8 = SHBindToObject(0LL, v10, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          if ( v8 >= 0 )
          {
            pidl = 0LL;
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, char *, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   0LL,
                   (char *)this + 730,
                   0LL,
                   &pidl,
                   0LL);
            if ( v8 >= 0 )
            {
              v8 = SHILCombine(this[357], pidl, a4);
              ILFree(pidl);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          return (unsigned int)SHILClone(v10, a4);
        }
      }
    }
  }
  return (unsigned int)v8;
}
