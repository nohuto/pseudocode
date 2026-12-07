/*
 * XREFs of ?GetDisplayNoRefFromPoint@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

const struct CDWMDisplay *__fastcall CDWMDisplaySet::GetDisplayNoRefFromPoint(
        CDWMDisplaySet *this,
        const struct tagPOINT *a2)
{
  __int64 i; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // xmm0_8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 16); i = (unsigned int)(i + 1) )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
    v6 = *(_QWORD *)(v5 + 56);
    if ( a2->x >= (int)v6 && a2->y >= SHIDWORD(v6) )
    {
      v7 = _mm_srli_si128(*(__m128i *)(v5 + 56), 8).m128i_u64[0];
      if ( a2->x < (int)v7 && a2->y < SHIDWORD(v7) )
      {
        return *(const struct CDWMDisplay **)(*((_QWORD *)this + 5) + 8 * i);
      }
    }
  }
  return 0LL;
}
