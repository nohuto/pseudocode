/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x1803FF950
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803FF7C0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x1803FFF10 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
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
