/*
 * XREFs of ?CleanupComputeScribble@CLegacyRenderTarget@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMInkDeviceLost@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::CleanupComputeScribble(CLegacyRenderTarget *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMInkDeviceLost>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMInkDeviceLost>::GetImpl'::`2'::impl) )
  {
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
    {
      LOBYTE(v4) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + 256) + 48LL))(v5 + 256, v4);
    }
  }
}
