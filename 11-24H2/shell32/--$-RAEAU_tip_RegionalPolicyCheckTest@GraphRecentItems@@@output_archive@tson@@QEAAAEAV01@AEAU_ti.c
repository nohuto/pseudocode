/*
 * XREFs of ??$?RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804C4428
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804C87E0 (-serialize@-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAA.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x180088944 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020FEBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1802916E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B1CF8 (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  const char *v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  tson::output_archive::startNode(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  *((_BYTE *)this + 8) = 11;
  v9 = "isDisabledByRegionalPolicy";
  v10 = 26;
  v11 = a2 + 21;
  v12 = "policyCheckSucceeded";
  v14 = a2 + 20;
  *(_QWORD *)this = "policyState";
  v4 = *(_DWORD *)(a2 + 16);
  v13 = 20;
  tson::output_archive::saveValue((void ***)this, v4);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, (__int64)&v12, (__int64)&v9);
  tson::output_archive::finishNode(this, v5, v6, v7);
  return this;
}
