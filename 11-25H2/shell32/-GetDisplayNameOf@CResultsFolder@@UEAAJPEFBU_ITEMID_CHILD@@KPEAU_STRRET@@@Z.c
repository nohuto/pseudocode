/*
 * XREFs of ?GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180428440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180429690 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::GetDisplayNameOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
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
      v8 = a3;
    v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, __int64, struct _STRRET *))(*(_QWORD *)v10 + 88LL))(
           v10,
           a2,
           v8,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
