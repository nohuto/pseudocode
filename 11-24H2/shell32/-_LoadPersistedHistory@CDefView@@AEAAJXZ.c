/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18009CDA0
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18013ECC0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  struct IUnknownVtbl *v5; // rcx
  __int64 v6; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  lpVtbl = punkSite[116].lpVtbl;
  if ( lpVtbl )
  {
    v4 = (__int64 (__fastcall *)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))*((_QWORD *)lpVtbl->QueryInterface + 3);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB((CBaseShellFolderViewCB *)lpVtbl, 0x43u, 0LL, 0LL);
    else
      v4((CBaseShellFolderViewCB *)lpVtbl, 67u, 0LL, 0LL);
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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v2;
}
