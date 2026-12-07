/*
 * XREFs of ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_6
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtractIconW(IShellFolder *psfParent, LPCITEMIDLIST pidl, __int16 a3, struct IExtractIconW **a4)
{
  LPBC v7; // rdx
  __int64 v8; // rdx
  signed int v9; // ebx
  CDummyUnknown *v10; // r8
  LPBC v11; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  LPBC v15; // rcx
  LPBC ppbc; // [rsp+40h] [rbp-40h] BYREF
  struct IExtractIconW *v17; // [rsp+48h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-30h] BYREF
  LPCITEMIDLIST v19; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v20[4]; // [rsp+60h] [rbp-20h] BYREF

  v19 = pidl;
  v17 = 0LL;
  if ( !pidl )
  {
    v9 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, _QWORD, GUID *, _QWORD, struct IExtractIconW **))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           0LL,
           0LL,
           &GUID_000214fa_0000_0000_c000_000000000046,
           0LL,
           &v17);
    goto LABEL_12;
  }
  ppvItem = 0LL;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) >= 0 )
  {
    v7 = 0LL;
    ppbc = 0LL;
    if ( (a3 & 0x820) != 0 )
    {
      v9 = CreateBindCtx(0, &ppbc);
      if ( v9 >= 0 )
      {
        v20[0] = 16;
        v20[1] = 0;
        v20[2] = 0;
        v20[3] = 0;
        v9 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v20);
        if ( v9 < 0 )
        {
          SafeRelease<IViewSettings>((__int64 *)&ppbc);
          goto LABEL_9;
        }
      }
      if ( v9 < 0 )
      {
        goto LABEL_9;
      }
      v9 = BindCtx_AddObjectParam_6((__int64)ppbc, v8, v10);
      if ( v9 < 0 )
      {
        goto LABEL_9;
      }
      v7 = ppbc;
    }
    v9 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)ppvItem
                                                                                                + 24LL))(
           ppvItem,
           v7,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v17);
LABEL_9:
    v11 = ppbc;
    ppbc = 0LL;
    if ( v11 )
    {
      ((void (__fastcall *)(LPBC))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_12:
    if ( v9 >= 0 && v17 )
    {
      goto LABEL_14;
    }
  }
  if ( v19 && (a3 & 0x20) != 0 )
  {
    v9 = -2147483638;
  }
  else
  {
    ppbc = 0LL;
    v9 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, bool, unsigned __int64, GUID *, _QWORD, LPBC *))psfParent->lpVtbl->GetUIObjectOf)(
           psfParent,
           0LL,
           v19 != 0LL,
           (unsigned __int64)&v19 & -(__int64)(v19 != 0LL),
           &GUID_000214eb_0000_0000_c000_000000000046,
           0LL,
           &ppbc);
    if ( v9 >= 0 )
    {
      if ( ppbc )
      {
        v13 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v13;
        ppvItem = v13;
        if ( v13 )
        {
          v15 = ppbc;
          *v13 = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
          v13[1] = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
          *((_DWORD *)v13 + 4) = 1;
          v13[3] = v15;
          ((void (__fastcall *)(LPBC))v15->lpVtbl->AddRef)(v15);
          memset_0(v14 + 4, 0, 0x104uLL);
        }
        else
        {
          v14 = 0LL;
        }
        v17 = (struct IExtractIconW *)((unsigned __int64)(v14 + 1) & -(__int64)(v14 != 0LL));
        v9 = v17 == 0LL ? 0x8007000E : 0;
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      else
      {
        v9 = -2147467259;
      }
    }
  }
LABEL_14:
  *a4 = v17;
  return (unsigned int)v9;
}
