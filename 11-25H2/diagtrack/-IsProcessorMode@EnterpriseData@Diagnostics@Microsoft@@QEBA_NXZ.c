/*
 * XREFs of ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C7B14
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8A9C (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180227550 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ??R_lambda_1_@?4??IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEBA@XZ @ 0x1800C89DC (--R_lambda_1_@-4--IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEBA@XZ.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018545C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2)
{
  char v3; // bl
  char v4; // al
  _QWORD v6[3]; // [rsp+20h] [rbp-20h] BYREF
  char v7; // [rsp+38h] [rbp-8h]
  char v8; // [rsp+58h] [rbp+18h] BYREF
  char v9; // [rsp+60h] [rbp+20h] BYREF

  v3 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    a2);
  v4 = *((_BYTE *)this + 664);
  v6[1] = &v9;
  v9 = v4;
  v6[2] = &v8;
  v8 = 1;
  v6[0] = this;
  if ( v4
    && (*((_BYTE *)this + 672) && !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this)
     || *((_QWORD *)this + 87)) )
  {
    v8 = 1;
  }
  else
  {
    v3 = 0;
    v8 = 0;
  }
  v7 = 0;
  `Microsoft::Diagnostics::EnterpriseData::IsProcessorMode'::`5'::_lambda_1_::operator()(v6);
  return v3;
}
