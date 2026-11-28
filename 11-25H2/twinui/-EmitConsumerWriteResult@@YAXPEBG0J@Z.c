/*
 * XREFs of ?EmitConsumerWriteResult@@YAXPEBG0J@Z @ 0x180368850
 * Callers:
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369B98 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012C11C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z @ 0x18036634C (--$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z.c)
 */

void __fastcall EmitConsumerWriteResult(const WCHAR *a1, const WCHAR *a2, int a3)
{
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  v3 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  DefaultAssocTelemetry::ConsumerWriteResult<unsigned short const * &,unsigned short const * &,long &>(&v3, &v4, &v5);
}
