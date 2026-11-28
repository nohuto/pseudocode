/*
 * XREFs of ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802D2F48
 * Callers:
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802D33F4 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3484 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x1802D36E8 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802D37B4 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x180140F40 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___ @ 0x1802CF148 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802CF320 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802D1C58 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_OnPidlNavigation(CBrowseForFolder *this, IUnknown *punk, char a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  const WCHAR *v9; // rbx
  HWND DlgItem; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  HWND v14; // rax
  BOOL v15; // ebx
  HWND v16; // rax
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpString; // [rsp+40h] [rbp-10h] BYREF

  ppidl = 0LL;
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)this + 6, punk);
      if ( (a3 & 2) != 0 )
      {
        v7 = *((_QWORD *)this + 4);
        if ( v7 )
          (*(void (__fastcall **)(__int64, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, punk, 1LL, 1LL);
      }
      v8 = *((_QWORD *)this + 6);
      lpString = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 0LL, &lpString);
      if ( v6 >= 0 )
      {
        v9 = lpString;
        DlgItem = GetDlgItem(*((HWND *)this + 9), 14148);
        SetWindowTextW(DlgItem, v9);
        v11 = (WCHAR *)lpString;
        *((_DWORD *)this + 14) = 0;
        CoTaskMemFree(v11);
      }
      v12 = *((_QWORD *)this + 5);
      if ( v12 )
        (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v12 + 32LL))(v12, ppidl);
      if ( (a3 & 1) != 0 )
      {
        v13 = 0;
        ppv = 0LL;
        if ( SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v13 = CanDoNewFolderInFolder((struct IShellItem *)ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v14 = GetDlgItem(*((HWND *)this + 9), 14150);
        EnableWindow(v14, v13);
        v15 = v6 >= 0 && ((a3 & 4) != 0 || (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, 1));
        v16 = GetDlgItem(*((HWND *)this + 9), 1);
        EnableWindow(v16, v15);
        if ( v6 >= 0 )
          BFSFCallback(*((struct BFSF **)this + 10), 2LL, (__int64)ppidl);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      lpVtbl = punk->lpVtbl;
      ppv = 0LL;
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, void **))lpVtbl[1].Release)(punk, 2147794944LL, &ppv);
      if ( v6 >= 0 )
      {
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___(v18, *((HWND *)this + 9), v19);
        v6 = -2147023673;
        CoTaskMemFree(ppv);
      }
    }
    else
    {
      v6 = -2147024773;
    }
    ILFree(ppidl);
  }
  return (unsigned int)v6;
}
