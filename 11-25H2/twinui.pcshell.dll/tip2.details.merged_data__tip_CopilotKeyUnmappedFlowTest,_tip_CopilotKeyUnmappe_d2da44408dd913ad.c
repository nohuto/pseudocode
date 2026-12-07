/*
 * XREFs of ?deserialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize_helper@Vinput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVinput_archive@tson@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61746113@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  v3 = (a1 + 256) & -(__int64)(a1 != 0);
  tson::input_archive::startNode((tson::input_archive *)a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61746113>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61746113>::GetImpl'::`2'::impl);
  _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::input_archive>(v3, (tson::input_archive *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
