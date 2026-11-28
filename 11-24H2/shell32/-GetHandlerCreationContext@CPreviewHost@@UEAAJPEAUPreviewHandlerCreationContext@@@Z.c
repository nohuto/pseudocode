/*
 * XREFs of ?GetHandlerCreationContext@CPreviewHost@@UEAAJPEAUPreviewHandlerCreationContext@@@Z @ 0x1801F0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F0BE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CPreviewHost::GetHandlerCreationContext(
        CPreviewHost *this,
        struct PreviewHandlerCreationContext *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl);
  *(_QWORD *)a2 = *((_QWORD *)this + 2);
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 8);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 7);
  return 0LL;
}
