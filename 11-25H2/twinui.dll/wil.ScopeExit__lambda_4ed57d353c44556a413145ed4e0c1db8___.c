/*
 * XREFs of wil::ScopeExit__lambda_4ed57d353c44556a413145ed4e0c1db8___
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_4ed57d353c44556a413145ed4e0c1db8___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
