/*
 * XREFs of ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     CoTaskMemFree_0
 *     ILFree_0
 *     LocalFree_0
 *     SHGetIDListFromObject_0
 */

__int64 __fastcall SetLastVisitedFolder(unsigned __int16 *a1, const unsigned __int16 *a2, IUnknown *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int IsTemporaryW; // ebx
  int v8; // ebx
  __int64 v9; // r8
  HLOCAL hMem; // [rsp+40h] [rbp-10h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-8h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  pv = a1;
  lpVtbl = (struct IShellItemVtbl *)a3->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a3, 2147844096LL, &pv) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW((__int64)pv);
    CoTaskMemFree_0(pv);
    if ( IsTemporaryW )
    {
      return 2147500037LL;
    }
  }
  ppidl = 0LL;
  v8 = SHGetIDListFromObject_0(a3, &ppidl);
  if ( v8 >= 0 )
  {
    ppv = 0LL;
    v8 = CoCreateInstance_0(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             25LL,
             1LL,
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker\\LastVisitedPidlMRU\\",
             0LL);
      if ( v8 >= 0 )
      {
        LODWORD(pv) = 0;
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( a2[v9] );
        if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               a2,
               (unsigned int)(2 * v9 + 2),
               &pv) < 0
          || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, (unsigned int)pv), v8 >= 0) )
        {
          hMem = 0LL;
          v13 = 0;
          v8 = CreateLastVisitedItem(a2, ppidl, &v13, (unsigned __int8 **)&hMem);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   hMem,
                   v13,
                   0LL);
            LocalFree_0(hMem);
          }
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree_0(ppidl);
  }
  return (unsigned int)v8;
}
