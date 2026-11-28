/*
 * XREFs of ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x18050EB88
 * Callers:
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D88D4 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z @ 0x180215D90 (-AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1802161D0 (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CompositionDevice::HasAttachedOutputs(CompositionDevice *this)
{
  struct _LUID *v1; // r8
  char HasAttachedOutputs; // bl
  Composition *v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  CWallpaperRenderer::s_GetSharedComposition(&v4);
  if ( v4 )
  {
    HasAttachedOutputs = Composition::AdapterHasAttachedOutputs(v4, *v1);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    return HasAttachedOutputs;
  }
  else
  {
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    return 0;
  }
}
