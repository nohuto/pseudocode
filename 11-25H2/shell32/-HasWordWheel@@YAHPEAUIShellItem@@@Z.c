/*
 * XREFs of ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802E7EEC
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180011CE0 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x180447534 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     GetParentAndChildIDListFromItem @ 0x18013FBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802E6DE8 (-GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall HasWordWheel(struct IShellItem *a1)
{
  struct IShellItem *v1; // rsi
  BOOL v2; // ebx
  LPITEMIDLIST v3; // rbx
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 *v7; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  while ( 1 )
  {
    v7 = 0LL;
    pidl = 0LL;
    if ( (int)GetParentAndChildIDListFromItem(v1, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v7, &pidl) >= 0 )
    {
      v3 = pidl;
      v4 = v7;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v2 = (int)GetMatchedFilterFromIDList(v4, (__int64)v3, v5, &v10) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
      ILFree(pidl);
      if ( v2 )
        break;
    }
    v9 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v1->lpVtbl->GetParent)(v1, &v9) < 0 )
      break;
    ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
    v1 = v9;
  }
  ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
  return v2;
}
