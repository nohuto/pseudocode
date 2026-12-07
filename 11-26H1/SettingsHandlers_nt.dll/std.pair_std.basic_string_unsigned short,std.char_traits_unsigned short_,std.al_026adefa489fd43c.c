/*
 * XREFs of ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z
 * Callers:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     __security_check_cookie
 */

void __fastcall std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(
        __int128 *a1,
        __int128 *a2)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm3
  __int64 v4; // rbx
  __int64 v5; // r11
  _BYTE v6[112]; // [rsp+20h] [rbp-88h] BYREF

  if ( a1 != a2 )
  {
    v2 = *a1;
    v3 = a1[1];
    *a1 = *a2;
    a1[1] = a2[1];
    *a2 = v2;
    a2[1] = v3;
  }
  v4 = (__int64)(a2 + 2);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
    (__int64)v6,
    (__int64)(a1 + 2));
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5, v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v4, (__int64)v6);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v6);
}
