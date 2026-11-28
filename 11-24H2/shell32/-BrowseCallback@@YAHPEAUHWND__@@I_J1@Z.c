/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804D0C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_void___ @ 0x1804D0490 (MessageBoxHelper--ShellMessageBoxTextScaled_void___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int (__fastcall **v11)(const ITEMIDLIST *, GUID *, __int64 *); // rax
  __int64 v12; // r8
  _BOOL8 v14; // r15
  int v15; // r8d
  __int64 v16; // rdx
  LPARAM v17; // r9
  UINT v18; // edx
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (*(_DWORD *)(a4 + 8) != 0) + 30381LL);
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      ILFree(ppidl);
    }
    v18 = 1127;
    v17 = **(_QWORD **)a4;
    goto LABEL_28;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && a3 )
        {
          v11 = *(int (__fastcall ***)(const ITEMIDLIST *, GUID *, __int64 *))&a3->mkid.cb;
          v19 = 0LL;
          if ( (*v11)(a3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v19) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(
              v19,
              (*(_QWORD *)(a4 + 24) + 32LL) & -(__int64)(*(_QWORD *)(a4 + 24) != 0LL));
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
        return 0LL;
      }
      v12 = 8463LL;
    }
    else
    {
      v12 = 8450LL;
    }
    MessageBoxHelper::ShellMessageBoxTextScaled_void___((__int64)hWnd, hWnd, (const WCHAR *)v12);
    return 1LL;
  }
  if ( a3 && a4 )
  {
    ppidl = 0LL;
    if ( !*(_DWORD *)(a4 + 8) || (v14 = 0LL, !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3)) )
    {
      v14 = 0LL;
      if ( SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppidl) >= 0 )
      {
        v19 = 0LL;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, HWND, GUID *, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 64LL))(
               ppidl,
               hWnd,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v19) >= 0 )
        {
          v15 = *(_DWORD *)(a4 + 8);
          v16 = *(_QWORD *)(a4 + 16);
          v21 = (v15 != 0) + 1;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v19 + 24LL))(
                 v19,
                 v16,
                 v15 != 0 ? 5 : 9,
                 0LL,
                 &v21) >= 0 )
          {
            v14 = v21 != 0;
            (*(void (**)(void))(*(_QWORD *)v19 + 40LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
    }
    v17 = v14;
    v18 = 1125;
LABEL_28:
    SendMessageW(hWnd, v18, 0LL, v17);
  }
  return 0LL;
}
