/*
 * XREFs of ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x180146100
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180146588 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::GetSharedComposition(__int64 a1)
{
  _QWORD *v1; // r9
  std::_Ref_count_base *v2; // r8
  std::_Ref_count_base *v3; // rcx

  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)(a1 - 72)) )
    return 2147500037LL;
  v2 = qword_180742F90;
  if ( qword_180742F90 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180742F90 + 2);
    v2 = qword_180742F90;
  }
  *v1 = CWallpaperRenderer::s_sharedComposition;
  v3 = (std::_Ref_count_base *)v1[1];
  v1[1] = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return 0LL;
}
