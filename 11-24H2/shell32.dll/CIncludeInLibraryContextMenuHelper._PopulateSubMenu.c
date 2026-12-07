/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 *     ShouldAllowLibraryEditing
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
  __int64 v12; // rcx
  ITEMIDLIST *v13; // rax
  __int64 v14; // rcx
  HBITMAP v15; // rax
  HMENU v16; // rcx
  BOOL inserted; // eax
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-59h]
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-41h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-39h] BYREF

  v3 = a3;
  Error = 0;
  v6 = 0;
  v7 = 0;
  if ( a3 >= 0x20 )
  {
    v3 = 32;
  }
  if ( v3 )
  {
    do
    {
      if ( Error < 0 )
      {
        break;
      }
      if ( ShouldAllowLibraryEditing((struct IShellItem *)*a2) )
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
            v23 = 0LL;
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                   v11,
                   &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                   &v23) >= 0 )
            {
              LODWORD(v20) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + 56);
              HIDWORD(v20) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v20) + 60);
              (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v23 + 24LL))(
                v23,
                v20,
                536870916LL,
                (char *)v9 + 24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            if ( *((_WORD *)v9 + 17) )
            {
              *(_DWORD *)v9 = -1441927155;
              Error = 0;
              if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
              {
                v13 = (ITEMIDLIST *)((char *)v9 + 34);
              }
              else
              {
                v13 = (ITEMIDLIST *)(v9 + 4);
                *((_WORD *)v9 + 16) = 38;
              }
              v9[1] = v13;
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( *(&v13->mkid.cb + v14) );
              *((_DWORD *)v9 + 1) = v14;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              mii.dwTypeData = (LPWSTR)v9 + 17;
              *(_QWORD *)&mii.fMask = 483LL;
              v15 = (HBITMAP)v9[3];
              mii.wID = v7 + *((_DWORD *)this + 67);
              v16 = (HMENU)*((_QWORD *)this + 34);
              mii.fState = 0;
              mii.dwItemData = (ULONG_PTR)v9;
              mii.hbmpItem = v15;
              if ( v7 )
              {
                inserted = InsertMenuItemW(v16, v7, 1, &mii);
              }
              else
              {
                inserted = SetMenuItemInfoW(v16, 0, 1, &mii);
              }
              if ( inserted || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                v18 = v7++;
                *((_QWORD *)this + v18 + 1) = v9;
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
