/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180090314
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18008FFE0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 * Callees:
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x18009052C (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrNamespace::SetNamespace(
        IUnknown **ppv,
        struct IShellFolder2 *a2,
        const struct _GUID *a3,
        IUnknown *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6,
        unsigned int a7)
{
  IUnknown *v11; // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  __int128 v13; // xmm0
  __int64 result; // rax
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[132]; // [rsp+40h] [rbp-C0h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( !a4 )
  {
    if ( !pidl )
      goto LABEL_3;
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
LABEL_19:
    ppv[3] = (IUnknown *)ILClone(pidl);
    goto LABEL_9;
  }
  *ppv = a4;
  ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  if ( pidl )
    goto LABEL_19;
LABEL_3:
  v11 = *ppv;
  ppv[3] = 0LL;
  v15[0] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v11->lpVtbl->QueryInterface)(
         v11,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         v15) >= 0 )
  {
    memset_0(v16, 0, sizeof(v16));
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v15[0] + 56LL))(v15[0], v16) >= 0 )
      ppv[3] = (IUnknown *)v16[0];
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
  }
  if ( !ppv[3] )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_9:
  if ( !*ppv || !ppv[3] )
    return 2147500037LL;
  lpVtbl = (struct IShellFolderVtbl *)a4->lpVtbl;
  v15[0] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))lpVtbl->QueryInterface)(
         a4,
         &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         v15) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IShellFolder2 *))(*(_QWORD *)v15[0] + 24LL))(v15[0], a2);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
  }
  if ( !a3 )
    a3 = &GUID_NULL;
  v13 = (__int128)*a3;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *(_OWORD *)(ppv + 1) = v13;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
