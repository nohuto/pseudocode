/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1801A7908
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180527110 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ShouldAllowLibraryEditing @ 0x18021663C (ShouldAllowLibraryEditing.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18022EBAC (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(
        CIncludeInLibraryContextMenuHelper *this,
        IUnknown **a2,
        unsigned int a3)
{
  unsigned int v3; // r12d
  HRESULT Error; // edi
  unsigned int v6; // r13d
  UINT v7; // r15d
  LPITEMIDLIST *v8; // rax
  LPITEMIDLIST *v9; // rbx
  IUnknown *v10; // rcx
  IUnknown *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  ITEMIDLIST *v15; // rax
  __int64 v16; // rcx
  HBITMAP v17; // rax
  HMENU v18; // rcx
  BOOL inserted; // eax
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-59h]
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-39h] BYREF

  v3 = a3;
  Error = 0;
  v6 = 0;
  v7 = 0;
  if ( a3 >= 0x20 )
    v3 = 32;
  if ( v3 )
  {
    do
    {
      if ( Error < 0 )
        break;
      if ( (unsigned int)ShouldAllowLibraryEditing((struct IShellItem *)*a2) )
      {
        v8 = (LPITEMIDLIST *)LocalAlloc(0x40u, 0x128uLL);
        v9 = v8;
        if ( v8 )
        {
          Error = SHGetIDListFromObject(*a2, v8 + 2);
          if ( Error >= 0 )
          {
            v10 = *a2;
            pv = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v10->lpVtbl[1].Release)(v10, 0LL, &pv) >= 0 )
            {
              StringCchCopyW((char *)v9 + 34, 128LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            v11 = *a2;
            v25 = 0LL;
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                   v11,
                   &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                   &v25) >= 0 )
            {
              LODWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 56);
              HIDWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v22, v14) + 60);
              (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v25 + 24LL))(
                v25,
                v22,
                536870916LL,
                (char *)v9 + 24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            if ( *((_WORD *)v9 + 17) )
            {
              *(_DWORD *)v9 = -1441927155;
              Error = 0;
              if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
              {
                v15 = (ITEMIDLIST *)((char *)v9 + 34);
              }
              else
              {
                v15 = (ITEMIDLIST *)(v9 + 4);
                *((_WORD *)v9 + 16) = 38;
              }
              v9[1] = v15;
              v16 = -1LL;
              do
                ++v16;
              while ( *(&v15->mkid.cb + v16) );
              *((_DWORD *)v9 + 1) = v16;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              mii.dwTypeData = (LPWSTR)v9 + 17;
              *(_QWORD *)&mii.fMask = 483LL;
              v17 = (HBITMAP)v9[3];
              mii.wID = v7 + *((_DWORD *)this + 67);
              v18 = (HMENU)*((_QWORD *)this + 34);
              mii.fState = 0;
              mii.dwItemData = (ULONG_PTR)v9;
              mii.hbmpItem = v17;
              if ( v7 )
                inserted = InsertMenuItemW(v18, v7, 1, &mii);
              else
                inserted = SetMenuItemInfoW(v18, 0, 1, &mii);
              if ( inserted || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                v20 = v7++;
                *((_QWORD *)this + v20 + 1) = v9;
                v9 = 0LL;
              }
            }
          }
          _FreeIncludeInLibraryItem(v9);
        }
        else
        {
          Error = -2147024882;
        }
      }
      ++v6;
      ++a2;
    }
    while ( v6 < v3 );
  }
  return (unsigned int)Error;
}
