/*
 * XREFs of ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callees:
 *     ?IsDockTargetActive@WindowArrangement@@YA_NW4THRESHOLD_SELECTOR@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 */

bool __fastcall IsDockTargetActive(__int64 a1, int a2)
{
  int v3; // edx
  char v4; // bl

  if ( (*(_DWORD *)(a1 + 200) & 0x8000) == 0 )
  {
    return WindowArrangement::IsDockTargetActive(6LL, a2);
  }
  if ( !WindowArrangement::IsDockTargetActive(0LL, a2) )
  {
    return 0;
  }
  v3 = a2;
  v4 = 1;
  if ( !WindowArrangement::IsDockTargetActive(1LL, v3) )
  {
    return 0;
  }
  return v4;
}
