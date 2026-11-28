/*
 * XREFs of ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1804219E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180421210 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x180421C58 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x180422084 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::SetNameOf(
        CResultsFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int v10; // ebx
  __int64 (__fastcall *v11)(void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, unsigned __int64); // rbx
  LPWSTR FileNameW; // rax
  int FolderIndex; // eax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-58h] BYREF
  void *v16; // [rsp+48h] [rbp-50h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v16 = 0LL;
  v10 = CResultsFolder::QueryItemFolderInterface(
          (CResultsFolder *)((char *)this + 32),
          a3,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v16);
  if ( v10 >= 0 )
  {
    pidl = 0LL;
    v11 = *(__int64 (__fastcall **)(void *, HWND, const struct _ITEMID_CHILD *, LPWSTR, unsigned int, unsigned __int64))(*(_QWORD *)v16 + 96LL);
    FileNameW = PathFindFileNameW(a4);
    v10 = v11(v16, a2, a3, FileNameW, a5, (unsigned __int64)&pidl & -(__int64)(a6 != 0LL));
    if ( v10 >= 0 && pidl )
    {
      FolderIndex = CResultsFolder::_GetFolderIndex(a3);
      v10 = CResultsFolder::_AddDataToIDList(
              (CResultsFolder *)((char *)this - 32),
              (const struct _ITEMID_CHILD *)pidl,
              FolderIndex,
              a6);
      ILFree(pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v10;
}
