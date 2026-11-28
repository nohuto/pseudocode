/*
 * XREFs of ?count@?$bitset@$0EA@@std@@QEBA_KXZ @ 0x18012B12C
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180209FD0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::bitset<64>::count(unsigned __int64 *a1)
{
  unsigned __int64 v3; // rax

  if ( _isa_available >= 2 )
    return (int)__popcnt(*a1);
  v3 = *a1 - ((*a1 >> 1) & 0x5555555555555555LL);
  return (0x101010101010101LL
        * (((v3 & 0x3333333333333333LL)
          + ((v3 >> 2) & 0x3333333333333333LL)
          + (((v3 & 0x3333333333333333LL) + ((v3 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
}
