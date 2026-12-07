/*
 * XREFs of ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z
 * Callers:
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // r10

  std::wstring::wstring(a1, a2);
  std::wstring::wstring(v3 + 32, v2 + 32);
  std::wstring::wstring(v5 + 64, v4 + 64);
  *(_DWORD *)(v7 + 96) = *(_DWORD *)(v6 + 96);
  *(_BYTE *)(v7 + 100) = *(_BYTE *)(v6 + 100);
  return v7;
}
