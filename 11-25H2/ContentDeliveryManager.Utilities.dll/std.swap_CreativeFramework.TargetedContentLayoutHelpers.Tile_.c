/*
 * XREFs of ??$swap@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXAEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0@Z
 * Callers:
 *     ??$_Med3@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@00@Z
 *     ??$_Unguarded_partition@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YA?AU?$pair@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@PEAU123@@0@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0@Z
 * Callees:
 *     ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@$$QEAU012@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::swap<CreativeFramework::TargetedContentLayoutHelpers::Tile>(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  const void *v6[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  char v8; // [rsp+50h] [rbp-18h]

  CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile((__int64)v6, a1);
  std::wstring::operator=((const void **)a1, (const void **)a2);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 48);
  std::wstring::operator=((const void **)a2, v6);
  v4 = v7;
  *(_BYTE *)(a2 + 48) = v8;
  *(_OWORD *)(a2 + 32) = v4;
  return std::wstring::_Tidy(v6, 1, 0LL);
}
