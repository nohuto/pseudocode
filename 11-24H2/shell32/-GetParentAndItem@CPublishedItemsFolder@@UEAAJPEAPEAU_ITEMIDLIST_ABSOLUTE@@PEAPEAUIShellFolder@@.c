/*
 * XREFs of ?GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18044ADB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044CA7C (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetParentAndItem(
        CPublishedItemsFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  int v7; // ebx
  void *v9; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 0LL;
  v7 = CPublishedItemsFolder::_EnsureSelfItem(
         (CPublishedItemsFolder *)((char *)this - 112),
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 32LL))(
           v9,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
