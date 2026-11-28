/*
 * XREFs of ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1804332FC
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180434120 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z @ 0x180434B54 (-_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_InitExplorerBrowser(CScopeDialog *this)
{
  IUnknown **v1; // rdi
  int Instance; // ebx
  HWND DlgItem; // r14
  IUnknown *v5; // rcx
  __int64 v6; // rdx
  HWND v7; // rax
  IUnknown *v8; // rcx
  __int64 v9; // r8
  IUnknown *v10; // rcx
  int ppv; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct IFolderView2 *v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[104]; // [rsp+80h] [rbp-80h] BYREF

  v1 = (IUnknown **)((char *)this + 56);
  Instance = CoCreateInstance(
               &CLSID_ExplorerBrowser,
               0LL,
               3u,
               &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (LPVOID *)this + 7);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*v1, (IUnknown *)this);
    DlgItem = GetDlgItem(*((HWND *)this + 6), 258);
    if ( DlgItem )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v1)->lpVtbl[3].Release)(*v1, 1LL);
      if ( Instance >= 0 )
      {
        Rect = 0LL;
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v5 = *v1;
        v6 = *((_QWORD *)this + 6);
        v17[0] = 4;
        v17[1] = 290455617;
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, tagRECT *, _DWORD *))v5->lpVtbl[1].QueryInterface)(
                     v5,
                     v6,
                     &Rect,
                     v17);
        if ( Instance >= 0 )
        {
          Instance = IUnknown_GetWindow(*v1, (HWND *)this + 9);
          if ( Instance >= 0 )
          {
            v7 = GetDlgItem(*((HWND *)this + 6), (*((_DWORD *)this + 22) & 0x20) != 0 ? 256 : 259);
            SetWindowPos(*((HWND *)this + 9), v7, 0, 0, 0, 0, 3u);
            ppidl = 0LL;
            Instance = SHParseDisplayName(
                         L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa"
                          "}&ShowAll=TRUE&NoChildDropTarget=TRUE",
                         0LL,
                         &ppidl,
                         0,
                         0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, _QWORD))(*v1)->lpVtbl[4].AddRef)(
                           *v1,
                           ppidl,
                           0LL);
              if ( Instance >= 0 )
              {
                LoadStringW(g_hinst, 0x8052u, Buffer, 100);
                Instance = ((__int64 (__fastcall *)(IUnknown *, WCHAR *))(*v1)->lpVtbl[2].AddRef)(*v1, Buffer);
                if ( Instance >= 0 )
                {
                  v8 = *v1;
                  v14 = 0LL;
                  Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))v8->lpVtbl[5].Release)(
                               v8,
                               &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                               &v14);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, char *))v14->lpVtbl->GetFolder)(
                                 v14,
                                 &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
                                 (char *)this + 120);
                    if ( Instance >= 0 )
                    {
                      Instance = CScopeDialog::_SetupColumns(this, v14);
                      if ( Instance >= 0 )
                      {
                        hMem = 0LL;
                        Instance = TResourceStringAllocCopyEx<unsigned short *>(
                                     g_hinst,
                                     0x805Bu,
                                     v9,
                                     (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                                     ppv,
                                     (char *)&hMem);
                        if ( Instance >= 0 )
                        {
                          v10 = *v1;
                          v15 = 0LL;
                          Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
                                       v10,
                                       &GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
                                       &v15);
                          if ( Instance >= 0 )
                          {
                            Instance = (*(__int64 (__fastcall **)(__int64, HLOCAL))(*(_QWORD *)v15 + 24LL))(v15, hMem);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                          }
                          LocalFree(hMem);
                        }
                      }
                    }
                    ((void (__fastcall *)(struct IFolderView2 *))v14->lpVtbl->Release)(v14);
                  }
                }
              }
              ILFree(ppidl);
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
