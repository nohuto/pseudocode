/*
 * XREFs of ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1802C2624
 * Callers:
 *     ?Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z @ 0x1802C2390 (-Activate@CachedFileUpdateActivator@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x1802C24D4 (-CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateExplorerBrowser(CachedFileUpdateActivator *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v7; // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  Instance = CoCreateInstance(&CLSID_ExplorerBrowser, 0LL, 3u, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, ppv);
  if ( Instance < 0 )
  {
    v4 = 53LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v6 = 0x1091810100000000LL;
  v8 = 0LL;
  v7 = 0LL;
  Instance = CachedFileUpdateActivator::CreateBrowserParentWindow(this, &v7);
  if ( Instance < 0 )
  {
    v4 = 60LL;
    goto LABEL_3;
  }
  Instance = IUnknown_SetSite((IUnknown *)*ppv, (IUnknown *)this);
  if ( Instance < 0 )
  {
    v4 = 62LL;
    goto LABEL_3;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 88LL))(*ppv, 80LL);
  if ( Instance < 0 )
  {
    v4 = 63LL;
    goto LABEL_3;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *, __int64 *))(*(_QWORD *)*ppv + 24LL))(
               *ppv,
               *((_QWORD *)this + 12),
               &v8,
               &v6);
  if ( Instance < 0 )
  {
    v4 = 64LL;
    goto LABEL_3;
  }
  return 0LL;
}
