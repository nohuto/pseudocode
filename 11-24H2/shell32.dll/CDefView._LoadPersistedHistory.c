/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknown *lpVtbl; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  struct IUnknownVtbl *v5; // rcx
  __int64 v6; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  lpVtbl = (struct IUnknown *)punkSite[116].lpVtbl;
  if ( lpVtbl )
  {
    QueryInterface = lpVtbl->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(lpVtbl, 67LL, 0LL, 0LL);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, _QWORD))QueryInterface)(lpVtbl, 67LL, 0LL, 0LL);
    }
  }
  v12 = 0LL;
  v5 = punkSite[80].lpVtbl;
  if ( v5
    && (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v5->QueryInterface)(
         v5,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v12) >= 0 )
  {
    punk = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v2 = -2147467259;
    (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v12 + 128LL))(v12, &punk, &v9, &v10);
    if ( punk )
    {
      IUnknown_SetSite(punk, punkSite);
      if ( v9 )
      {
        v11 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
               &v11) >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9, v10);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      IUnknown_SetSite(punk, 0LL);
      v6 = v10;
      v10 = 0LL;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v2;
}
