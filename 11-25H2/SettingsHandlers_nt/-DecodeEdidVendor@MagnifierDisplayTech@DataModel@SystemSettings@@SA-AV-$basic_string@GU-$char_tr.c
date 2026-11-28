/*
 * XREFs of ?DecodeEdidVendor@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800D3038
 * Callers:
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DA238 (-ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$char.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::DecodeEdidVendor(_QWORD *a1, __int16 a2)
{
  unsigned __int16 v4; // di
  __int16 v5; // dx
  __int16 v6; // cx
  __int16 v7; // di
  WCHAR *v8; // rdx
  __int16 v10; // [rsp+50h] [rbp+18h] BYREF
  __int16 v11; // [rsp+52h] [rbp+1Ah]
  __int16 v12; // [rsp+54h] [rbp+1Ch]
  __int16 v13; // [rsp+56h] [rbp+1Eh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v4 = __ROR2__(a2, 8);
  v5 = ((v4 >> 10) & 0x1F) + 64;
  v6 = ((v4 >> 5) & 0x1F) + 64;
  v7 = (v4 & 0x1F) + 64;
  if ( (unsigned __int16)(v5 - 65) > 0x19u || (unsigned __int16)(v6 - 65) > 0x19u || (unsigned __int16)(v7 - 65) > 0x19u )
  {
    v8 = (WCHAR *)&LocaleName;
  }
  else
  {
    v10 = v5;
    v8 = &v10;
    v11 = v6;
    v12 = v7;
    v13 = 0;
  }
  std::wstring::wstring(a1, v8);
  return a1;
}
