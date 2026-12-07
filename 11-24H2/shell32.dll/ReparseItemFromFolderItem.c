/*
 * XREFs of ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callees:
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ReparseItemFromFolderItem(
        struct IShellItem *a1,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IShellFolder **); // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v11 = 0LL;
  *a5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, const struct _GUID *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11,
         a4);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    pidl = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **), LPITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v10,
           &pidl);
    if ( v6 >= 0 )
    {
      v6 = ReparseRelativeIDListFromFolder(v10, pidl, (__int64)a2, 1, v8, a5);
      ILFree(pidl);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IShellFolder **)))(*v10)[2])(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
