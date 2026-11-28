/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x180407D70
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180407BE0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x180408330 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 CreateAutolistShortcutsInLinksDirAsync(void)
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_,
         0LL,
         8u,
         0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
