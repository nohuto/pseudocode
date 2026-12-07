/*
 * XREFs of ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z
 * Callers:
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ColumnCharacterWidth(IUnknown *a1)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_ViewSettings,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 176LL))(ppvOut, &v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
