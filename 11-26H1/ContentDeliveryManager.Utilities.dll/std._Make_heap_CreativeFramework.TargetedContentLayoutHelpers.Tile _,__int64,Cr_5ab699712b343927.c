/*
 * XREFs of ??$_Make_heap@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_JU123@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0PEA_J0@Z
 * Callers:
 *     ??$_Sort@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_J@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0_J@Z
 * Callees:
 *     ??$_Adjust_heap@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_JU123@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_J1$$QEAU123@@Z
 *     ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@$$QEAU012@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::_Make_heap<CreativeFramework::TargetedContentLayoutHelpers::Tile *,__int64,CreativeFramework::TargetedContentLayoutHelpers::Tile>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  const void *v7[7]; // [rsp+20h] [rbp-58h] BYREF

  v3 = 0x6DB6DB6DB6DB6DB7LL * ((a2 - a1) >> 3);
  result = v3 / 2;
  v5 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v6 = a1 + 56 * v5;
    do
    {
      v6 -= 56LL;
      --v5;
      CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile((__int64)v7, v6);
      std::_Adjust_heap<CreativeFramework::TargetedContentLayoutHelpers::Tile *,__int64,CreativeFramework::TargetedContentLayoutHelpers::Tile>(
        a1,
        v5,
        v3,
        (__int64)v7);
      result = std::wstring::_Tidy(v7, 1, 0LL);
    }
    while ( v5 > 0 );
  }
  return result;
}
