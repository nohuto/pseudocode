/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180205534
 * Callers:
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180208AA0 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x18018932C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        __int16 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 *a8,
        __int64 a9)
{
  __int16 v13; // bx
  __int16 v14; // r9
  __int16 v15; // r10
  __int16 v16; // r11
  __int128 v18; // [rsp+70h] [rbp-58h] BYREF
  __int128 v19; // [rsp+80h] [rbp-48h] BYREF
  __int128 v20; // [rsp+90h] [rbp-38h] BYREF
  void *v21; // [rsp+D0h] [rbp+8h]

  v21 = operator new(0xE8uLL);
  v13 = *a8;
  v18 = *(_OWORD *)std::wstring::operator std::wstring_view(a9);
  v19 = *a3;
  v20 = *a2;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          (__int64)v21,
          &v20,
          &v19,
          *a4,
          v15,
          v14,
          v16,
          v13,
          (__int64 *)&v18,
          0,
          0,
          0);
  return a1;
}
