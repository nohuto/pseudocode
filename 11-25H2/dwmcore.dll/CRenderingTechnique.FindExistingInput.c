/*
 * XREFs of ?FindExistingInput@CRenderingTechnique@@AEBAIAEBUSurfaceDescription@CRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?CollectStateFromFragment@CRenderingTechnique@@AEAAXPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??8SurfaceDescription@CRenderingTechniqueFragment@@QEBA_NAEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_937583931@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CRenderingTechnique::FindExistingInput(
        CRenderingTechnique *this,
        const struct CRenderingTechniqueFragment::SurfaceDescription *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r9d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_937583931>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_937583931>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( *((_DWORD *)this + 65) )
  {
    do
    {
      if ( CRenderingTechniqueFragment::SurfaceDescription::operator==((__int64)a2, (__int64)this + 44 * v4 + 80) )
      {
        break;
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  return v4;
}
