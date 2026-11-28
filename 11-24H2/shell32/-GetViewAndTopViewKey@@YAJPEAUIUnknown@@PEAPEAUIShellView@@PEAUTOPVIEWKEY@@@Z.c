/*
 * XREFs of ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x180311474
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312F00 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x180313110 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x1803113DC (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetViewAndTopViewKey(struct IUnknown *a1, struct IShellView **a2, struct TOPVIEWKEY *a3)
{
  HRESULT TopViewAwareItemFromView; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct ITopViewAwareItem *v8; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  ppvOut = 0LL;
  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  TopViewAwareItemFromView = IUnknown_QueryService(
                               a1,
                               &IID_IFolderView,
                               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    v8 = 0LL;
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, &v8);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, struct TOPVIEWKEY *))(*(_QWORD *)v8 + 24LL))(
                                   v8,
                                   a3);
      if ( TopViewAwareItemFromView >= 0 && a2 )
        TopViewAwareItemFromView = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellView **))ppvOut)(
                                     ppvOut,
                                     &GUID_000214e3_0000_0000_c000_000000000046,
                                     a2);
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)TopViewAwareItemFromView;
}
