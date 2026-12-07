/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ
 * Callees:
 *     ResultFromKnownLastError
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
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
