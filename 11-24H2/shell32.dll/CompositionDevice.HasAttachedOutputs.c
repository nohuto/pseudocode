/*
 * XREFs of ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 * Callers:
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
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
    {
      std::_Ref_count_base::_Decref(v5);
    }
    return HasAttachedOutputs;
  }
  else
  {
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
    return 0;
  }
}
