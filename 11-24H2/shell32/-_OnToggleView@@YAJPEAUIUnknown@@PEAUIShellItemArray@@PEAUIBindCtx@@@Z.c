/*
 * XREFs of ?_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802ADC70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x180362050 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _OnToggleView(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    ViewControlClick((struct IFolderView2 *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
