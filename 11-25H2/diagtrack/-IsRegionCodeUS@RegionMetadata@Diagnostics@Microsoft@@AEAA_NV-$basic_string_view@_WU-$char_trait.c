/*
 * XREFs of ?IsRegionCodeUS@RegionMetadata@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180237E74
 * Callers:
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180236AC8 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::RegionMetadata::IsRegionCodeUS(__int64 a1, __int128 *a2)
{
  wchar_t **v3; // rbx
  __int128 v4; // xmm1
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = &Microsoft::Diagnostics::RegionMetadata::k_usRegionCodes;
  while ( 1 )
  {
    v4 = *a2;
    v6 = *(_OWORD *)v3;
    *(_OWORD *)v7 = v4;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v7, (__int64 *)&v6) )
      break;
    v3 += 2;
    if ( v3 == &off_18039A9F0 )
      return 0;
  }
  return 1;
}
