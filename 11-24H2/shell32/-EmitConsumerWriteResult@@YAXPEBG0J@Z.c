/*
 * XREFs of ?EmitConsumerWriteResult@@YAXPEBG0J@Z @ 0x1805E5BBC
 * Callers:
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x1805440E4 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DF84C (--$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z @ 0x1805E3700 (--$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z.c)
 */

void __fastcall EmitConsumerWriteResult(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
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
