/*
 * XREFs of ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitBucket::_Compare(
        CBitBucket *this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v7; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = CBitBucket::_FolderFromIDList(this, a3, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, const ITEMIDLIST *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v9 + 56LL))(
           v9,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
