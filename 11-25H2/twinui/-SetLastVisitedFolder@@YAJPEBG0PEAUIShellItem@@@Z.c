/*
 * XREFs of ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180374818
 * Callers:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802C04BC (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x180112387 (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     LocalFree_0 @ 0x180112E3C (LocalFree_0.c)
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x1803745D8 (-CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetLastVisitedFolder(const unsigned __int16 *a1, const unsigned __int16 *a2, IUnknown *a3)
{
  struct IShellItemVtbl *v3; // rax
  int IsTemporaryW; // ebx
  int v9; // ebx
  __int64 v10; // r8
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+48h] BYREF

  v3 = (struct IShellItemVtbl *)a3->__vftable;
  pv = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))v3->GetDisplayName)(a3, 2147844096LL, &pv) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW(pv);
    CoTaskMemFree_0(pv);
    if ( IsTemporaryW )
      return 2147500037LL;
  }
  ppidl = 0LL;
  v9 = SHGetIDListFromObject(a3, &ppidl);
  if ( v9 >= 0 )
  {
    ppv = 0LL;
    v9 = CoCreateInstance_0(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             25LL,
             1LL,
             -2147483647LL,
             a1,
             0LL);
      if ( v9 >= 0 )
      {
        LODWORD(pv) = 0;
        v10 = -1LL;
        do
          ++v10;
        while ( a2[v10] );
        if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               a2,
               (unsigned int)(2 * v10 + 2),
               &pv) < 0
          || (v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, (unsigned int)pv), v9 >= 0) )
        {
          hMem = 0LL;
          v15 = 0;
          v9 = CreateLastVisitedItem(a2, ppidl, &v15, (unsigned __int8 **)&hMem);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   hMem,
                   v15,
                   0LL);
            LocalFree_0(hMem);
          }
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)v9;
}
