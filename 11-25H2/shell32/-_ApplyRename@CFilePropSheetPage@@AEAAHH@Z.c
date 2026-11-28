/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180392BA4
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x18039301C (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  const ITEMIDLIST *v6; // rcx
  BOOL v7; // eax
  __int64 v8; // r9
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  char *v11; // r10
  int v12; // ecx
  int v13; // edx
  void (*v14)(void); // rax
  const ITEMIDLIST *v15; // rcx
  unsigned int v16; // edx
  int v17; // esi
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v22; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 2), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 332, String) )
  {
    v5 = lstrcmpiW((LPCWSTR)this + 332, String);
    if ( *((_DWORD *)this + 321) )
    {
      if ( a2 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        ppv = 0LL;
        ppidlLast = 0LL;
        if ( SHBindToParent(v6, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          pidl = 0LL;
          v7 = (*(int (__fastcall **)(void *, _QWORD, LPCITEMIDLIST, WCHAR *, int, LPITEMIDLIST *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 *((_QWORD *)this + 2),
                 ppidlLast,
                 String,
                 1,
                 &pidl) >= 0;
          *((_DWORD *)this + 321) = v7;
          if ( v7 )
          {
            if ( DisplayNameOfW((__int64)ppv, pidl, 0x8000u, String, 0x104u) >= 0 )
            {
              v8 = *((_QWORD *)this + 3);
              v9 = &pszStart;
              v10 = &pszStart;
              if ( v8 )
                v10 = (const WCHAR *)*((_QWORD *)this + 3);
              v11 = (char *)((char *)String - (char *)v10);
              do
              {
                v12 = *(unsigned __int16 *)&v11[(_QWORD)v10];
                v13 = *v10 - v12;
                if ( v13 )
                  break;
                ++v10;
              }
              while ( v12 );
              if ( v13 )
              {
                if ( v8 )
                  v9 = (const WCHAR *)*((_QWORD *)this + 3);
                SHChangeNotify(1, 0x1005u, v9, String);
              }
            }
            ILFree(pidl);
          }
          v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_26:
          v14();
        }
      }
      else if ( v5 )
      {
        v15 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        pidl = 0LL;
        if ( SHBindToParent(v15, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl, 0LL) >= 0 )
        {
          ppidlLast = 0LL;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                 pidl,
                 *((_QWORD *)this + 2),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_24;
          v22 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v17 = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)&pidl->mkid.cb
                                                                                           + 72LL))(
                  pidl,
                  1LL,
                  &v22,
                  &ppv);
          if ( v17 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v16);
          ILFree((LPITEMIDLIST)ppidlLast);
          if ( v17 < 0 )
LABEL_24:
            *((_DWORD *)this + 321) = 1;
          v14 = *(void (**)(void))(*(_QWORD *)&pidl->mkid.cb + 16LL);
          goto LABEL_26;
        }
      }
    }
  }
  return *((unsigned int *)this + 321);
}
