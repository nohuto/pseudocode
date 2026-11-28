/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180188770
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180188530 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x18042B574 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        bool *a4)
{
  bool v8; // r15
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  bool v13; // bl
  unsigned int v14; // ebx
  int (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rcx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = 0;
  v20 = 0LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( v10(
         v9,
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v20) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v22 = 0LL;
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
    v12 = **v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( v12(v11, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v22) >= 0 )
    {
      v21 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v21) >= 0 && (v21 & 0x1000) == 0 )
      {
        pidl2 = 0LL;
        if ( !a2
          || (phwnd = 0LL, IUnknown_GetWindow(*((IUnknown **)this + 1), &phwnd), !(*v20)[19](v20, (GUID *)phwnd, 0LL)) )
        {
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v20)[4])(
            v20,
            &pidl2);
        }
        if ( pidl2 )
        {
          v13 = 0;
          phwnd = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
            v13 = ILIsParent((LPCITEMIDLIST)phwnd, pidl2, 1);
          ppidl = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
            v8 = ILIsParent(ppidl, pidl2, 1);
          if ( v13 || v8 )
            v8 = 1;
          else
            SHCreateItemFromIDList(pidl2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
          CoTaskMemFree((LPVOID)pidl2);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&phwnd);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  if ( !*a3 && !v8 )
  {
    ppidl = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, LPITEMIDLIST *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &ppidl) >= 0 )
    {
      phwnd = 0LL;
      if ( (*(int (__fastcall **)(LPITEMIDLIST, HWND *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(ppidl, &phwnd) >= 0 )
      {
        (**(void (__fastcall ***)(HWND, GUID *, struct IShellItem2 **))phwnd)(
          phwnd,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    if ( !*a3 )
      (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
        *((_QWORD *)this + 5),
        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        a3);
  }
  v14 = *a3 == 0LL ? 0x80004005 : 0;
  v15 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v15)[2])(v15);
  }
  return v14;
}
