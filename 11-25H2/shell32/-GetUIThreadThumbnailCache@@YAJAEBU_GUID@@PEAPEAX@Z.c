/*
 * XREFs of ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE360
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800AE798 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800AF87C (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BC6D8 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUIThreadThumbnailCache(const struct _GUID *a1, void **a2)
{
  DWORD v3; // ecx
  HRESULT Instance; // ebx
  struct IUnknown *v5; // rcx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-20h] BYREF

  v3 = g_tlsUIThumbnailCache;
  if ( g_tlsUIThumbnailCache == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsUIThumbnailCache, L"UIThumbnailCache");
    v3 = g_tlsUIThumbnailCache;
  }
  v7 = 0;
  Instance = CachedSTAObject_QueryInterface(v3, &v7, &GUID_f676c15d_596a_4ce2_8234_33996f445db1, a2);
  if ( Instance == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &GUID_7efc002a_071f_4ce7_b265_f4b4263d2fd2,
                 0LL,
                 1u,
                 &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      if ( v7 )
        CachedSTAObject_SetObject(g_tlsUIThumbnailCache, ppv);
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                   ppv,
                   &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                   a2);
    }
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)Instance;
}
