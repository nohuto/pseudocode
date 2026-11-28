/*
 * XREFs of ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x180042004
 * Callers:
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x180041DE0 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureDirection(__int64 a1, int a2, int a3)
{
  int v3; // ecx
  int v4; // eax

  v3 = -a2;
  if ( a2 > 0 )
    v3 = a2;
  v4 = -a3;
  if ( a3 > 0 )
    v4 = a3;
  if ( v3 < v4 )
    return ((a3 >> 31) & 0xFFFFFFFE) + 4;
  else
    return ((a2 >> 31) & 0xFFFFFFFE) + 3;
}
