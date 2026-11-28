/*
 * XREFs of ?_SeeIfUnknownWantsFocus@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180134A30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134AE0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_SeeIfUnknownWantsFocus(struct IUnknown *a1, _DWORD *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v5; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface )
    v5 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
           (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)a1,
           &GUID_e571e20c_0490_4284_a6f9_64db48921ff5,
           &ppv);
  else
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a1,
           &GUID_e571e20c_0490_4284_a6f9_64db48921ff5,
           &ppv);
  if ( v5 >= 0 )
  {
    v7 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v7) >= 0 )
    {
      if ( v7 )
        *a2 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
