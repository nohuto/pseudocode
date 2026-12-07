/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall GraphRecentItems::_tip_RegionalPolicyCheckTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  const char *v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  int v13; // [rsp+60h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  v8 = 26;
  v7 = "isDisabledByRegionalPolicy";
  v4 = 0;
  v11 = 20;
  v9 = a1 + 21;
  *(_BYTE *)(a2 + 24) = 11;
  v10 = "policyCheckSucceeded";
  v12 = a1 + 20;
  *(_QWORD *)(a2 + 16) = "policyState";
  v13 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v13, 4uLL);
    v4 = v13;
  }
  *(_DWORD *)(a1 + 16) = v4;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
           (tson::input_archive *)a2,
           (__int64)&v10,
           (__int64 *)&v7);
}
