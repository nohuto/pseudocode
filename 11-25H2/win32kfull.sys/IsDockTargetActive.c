/*
 * XREFs of ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callees:
 *     ?IsDockTargetActive@WindowArrangement@@YA_NW4THRESHOLD_SELECTOR@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 */

bool __fastcall IsDockTargetActive(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  char v4; // bl

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 200) & 0x8000) == 0 )
  {
    return WindowArrangement::IsDockTargetActive(6LL, a2);
  }
  if ( !WindowArrangement::IsDockTargetActive(0LL, a2) )
  {
    return 0;
  }
  v3 = v2;
  v4 = 1;
  if ( !WindowArrangement::IsDockTargetActive(1LL, v3) )
  {
    return 0;
  }
  return v4;
}
