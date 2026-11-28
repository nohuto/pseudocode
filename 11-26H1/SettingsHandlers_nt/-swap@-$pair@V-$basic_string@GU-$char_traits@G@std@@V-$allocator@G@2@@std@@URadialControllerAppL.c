/*
 * XREFs of ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z @ 0x180216684
 * Callers:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BFD4 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020BFD4.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005AFC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x18020FC38 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x180210CE8 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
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
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo((__int64)v6);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v5, v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v4, (__int64)v6);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v6);
}
