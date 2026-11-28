/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x180139808
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1801393AC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x180139A0C (-_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z @ 0x18024EF60 (-SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _TransformVolumeRootAndTargetForOperation(
        IUnknown *punk,
        IShellItem *a2,
        IUnknown **ppunk,
        IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl *v9; // rax
  struct IBindCtx *v10; // rcx
  IUnknown *v11; // rax
  IUnknown *v12; // rdx
  struct IShellItem2 *v14; // [rsp+30h] [rbp-40h] BYREF
  PWSTR pszSpec; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v16; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *punka; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  PCWSTR pszDir; // [rsp+58h] [rbp-18h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  lpVtbl = punk->lpVtbl;
  v14 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))lpVtbl->QueryInterface)(
         punk,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v14) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v14) )
    {
      v9 = (struct IUnknownVtbl *)a2->lpVtbl;
      pszDir = 0LL;
      pszSpec = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, PCWSTR *))v9[1].Release)(a2, 2147844096LL, &pszDir) >= 0
        && ((int (__fastcall *)(struct IShellItem2 *, __int64, PWSTR *))v14->lpVtbl->GetDisplayName)(
             v14,
             2147684353LL,
             &pszSpec) >= 0
        && PathCleanupSpec(pszDir, pszSpec) >= 0 )
      {
        pbc = 0LL;
        if ( SHCreateFileSysBindCtxFromAttributes(v10, 0x10u, &pbc) >= 0 )
        {
          punka = 0LL;
          if ( SHCreateItemFromRelativeName(
                 a2,
                 pszSpec,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&punka) >= 0 )
          {
            v16 = 0LL;
            if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, IUnknown **))v14->lpVtbl->BindToHandler)(
                   v14,
                   0LL,
                   &BHID_StorageEnum,
                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   &v16) >= 0 )
            {
              v11 = v16;
              v16 = 0LL;
              v12 = punka;
              *ppunk = v11;
              IUnknown_Set(a4, v12);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree(pszSpec);
      CoTaskMemFree((LPVOID)pszDir);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v14->lpVtbl->Release)(v14);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)a2);
  }
  return 0LL;
}
