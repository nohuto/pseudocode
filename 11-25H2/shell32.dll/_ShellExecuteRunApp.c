/*
 * XREFs of _ShellExecuteRunApp
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 * Callees:
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall ShellExecuteRunApp(
        LPCWSTR pszPath,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  int v10; // ebx
  HMENU PopupMenu; // rsi
  CExecuteRunAppFilter *v12; // rax
  CExecuteRunAppFilter *v13; // rax
  IUnknown *v14; // rbx
  CExecuteRunAppFilter *v15; // rdi
  IUnknown **v16; // r14
  UINT MenuDefaultItem; // eax
  int v18; // eax
  char *FileNameW; // rax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  SFGAOF psfgaoOut; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v27[128]; // [rsp+D4h] [rbp-2Ch] BYREF
  int v28; // [rsp+154h] [rbp+54h]
  BOOL v29; // [rsp+158h] [rbp+58h]
  int v30; // [rsp+1D8h] [rbp+D8h]
  int v31; // [rsp+1DCh] [rbp+DCh]

  ppidl = 0LL;
  psfgaoOut = 0;
  v10 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, &psfgaoOut);
  if ( v10 >= 0 )
  {
    punk = 0LL;
    v10 = SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &punk);
    if ( v10 < 0 )
    {
LABEL_20:
      ILFree(ppidl);
      return (unsigned int)v10;
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
LABEL_19:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_20;
    }
    hMem = 0LL;
    memset_0(&v25, 0, sizeof(v25));
    v25.lpDirectoryW = 0LL;
    v25.hwnd = 0LL;
    v25.nShow = 1;
    v25.cbSize = 104;
    v25.fMask = 17664;
    v25.lpParametersW = a2;
    v10 = _ThunkICIX(&v25, &hMem);
    if ( v10 < 0 )
    {
LABEL_18:
      DestroyMenu(PopupMenu);
      goto LABEL_19;
    }
    v12 = (CExecuteRunAppFilter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = CExecuteRunAppFilter::CExecuteRunAppFilter(v12, a8);
      v14 = (IUnknown *)v13;
      v15 = v13;
      if ( v13 )
      {
        v16 = (IUnknown **)((char *)v13 + 24);
        IUnknown_Set((IUnknown **)v13 + 3, 0LL);
        IUnknown_SetSite(punk, v14);
LABEL_10:
        v10 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                punk,
                PopupMenu,
                0LL,
                1LL,
                0x7FFF,
                1);
        if ( v10 >= 0 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem )
          {
            v25.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
            v18 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                    punk,
                    &v25);
            v26 = 0;
            v10 = v18;
            memset_0(v27, 0, 0x188uLL);
            FileNameW = (char *)PathFindFileNameW(pszPath);
            SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)&v26, FileNameW);
            v28 = 1;
            v30 = 1;
            v31 = 0;
            v29 = v10 == -2147024156;
            SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)&v26, 3u);
          }
          else
          {
            v10 = -2147418113;
          }
        }
        IUnknown_SetSite(punk, 0LL);
        if ( v15 )
        {
          IUnknown_Set(v16, 0LL);
          CExecuteRunAppFilter::Release(v15);
        }
        if ( hMem )
        {
          LocalFree(hMem);
        }
        goto LABEL_18;
      }
    }
    else
    {
      v15 = 0LL;
      v14 = 0LL;
    }
    IUnknown_SetSite(punk, 0LL);
    v16 = (IUnknown **)&v14[3];
    goto LABEL_10;
  }
  return (unsigned int)v10;
}
