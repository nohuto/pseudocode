/*
 * XREFs of ?s_BackgroundInvokeThreadPoolCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x18053D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802707EC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18053D860 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall s_BackgroundInvokeThreadPoolCallback(PTP_CALLBACK_INSTANCE a1, char *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl);
  *((_QWORD *)a2 + 10) = a2 + 72;
  if ( !SHCreateThread(
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
          a2,
          *((_QWORD *)a2 + 1) != 0LL ? 104 : 40,
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync)
    && ResultFromKnownLastError() < 0 )
  {
    SafeReleaseMarshalInterface((struct IStream **)a2);
    SafeReleaseMarshalInterface((struct IStream **)a2 + 1);
    SafeRelease<IViewSettings>((__int64 *)a2 + 8);
    CoTaskMemFree(*((LPVOID *)a2 + 2));
    CoTaskMemFree(*((LPVOID *)a2 + 5));
    CoTaskMemFree(a2);
  }
}
