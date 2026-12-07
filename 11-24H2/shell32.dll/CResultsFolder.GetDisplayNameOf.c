/*
 * XREFs of ?GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetDisplayNameOf(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  v7 = CResultsFolder::QueryItemFolderInterface(
         (CResultsFolder *)((char *)this + 32),
         a2,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v10);
  if ( v7 >= 0 )
  {
    v8 = a3 & 0xFFFFFFFE;
    if ( (a3 & 0xC001) != 0x8001 )
    {
      v8 = a3;
    }
    v7 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, struct _STRRET *))(*(_QWORD *)v10 + 88LL))(
           v10,
           a2,
           v8,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
