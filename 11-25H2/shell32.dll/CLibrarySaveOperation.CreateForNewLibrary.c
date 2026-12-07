/*
 * XREFs of ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCLibrarySaveOperation@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_SetMode_4
 *     memset_0
 */

__int64 __fastcall CLibrarySaveOperation::CreateForNewLibrary(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  int UniqueName; // ebx
  IBindCtx *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rsi
  WCHAR *v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszName[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  pbc = 0LL;
  UniqueName = CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&pbc);
  if ( UniqueName >= 0 )
  {
    v7 = pbc;
    HIDWORD(pbc[2].lpVtbl) = 1;
    psiParent = 0LL;
    UniqueName = SHGetKnownFolderItem(
                   &FOLDERID_Libraries,
                   KF_FLAG_DEFAULT,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&psiParent);
    if ( UniqueName >= 0 )
    {
      UniqueName = StringCchPrintfW(pszFileSpec, 260LL, L"%s%s", a1, L".library-ms");
      if ( UniqueName >= 0 )
      {
        pbc = 0LL;
        if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IBindCtx **))psiParent->lpVtbl->BindToHandler)(
               psiParent,
               0LL,
               &BHID_SFObject,
               &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
               &pbc) < 0
          || (UniqueName = CheckCharsAndReplaceIfNecessary((struct IItemNameLimits *)pbc, pszFileSpec),
              ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc),
              UniqueName >= 0) )
        {
          UniqueName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IBindCtx *))psiParent->lpVtbl->BindToHandler)(
                         psiParent,
                         0LL,
                         &BHID_SFObject,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         &v7[6]);
          if ( UniqueName >= 0 )
          {
            UniqueName = StgMakeUniqueName(
                           (IStorage *)v7[6].lpVtbl,
                           pszFileSpec,
                           2u,
                           &GUID_0000000c_0000_0000_c000_000000000046,
                           (void **)&v7[7].lpVtbl);
            if ( UniqueName >= 0 )
            {
              memset_0(pszName, 0, sizeof(pszName));
              UniqueName = (*((__int64 (__fastcall **)(struct IBindCtxVtbl *, PCWSTR *, _QWORD))v7[7].lpVtbl->QueryInterface
                            + 12))(
                             v7[7].lpVtbl,
                             pszName,
                             0LL);
              if ( UniqueName >= 0 )
              {
                v10 = (WCHAR *)pszName[0];
                pbc = 0LL;
                UniqueName = BindCtx_SetMode_4(v9, v8, &pbc);
                if ( UniqueName >= 0 )
                {
                  v11 = pszFileSpec;
                  if ( v10 )
                  {
                    v11 = v10;
                  }
                  UniqueName = SHCreateItemFromRelativeName(
                                 psiParent,
                                 v11,
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)&v7[3].lpVtbl);
                  if ( UniqueName >= 0 )
                  {
                    IUnknown_Set(a4, (IUnknown *)v7);
                  }
                  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
                }
                CoTaskMemFree(v10);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
    }
    ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)UniqueName;
}
