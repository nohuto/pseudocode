/*
 * XREFs of ?ResetEnabledTouchGestures@TouchGestureSettings@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableTouchGestures@TouchGestureSettings@@AEAAXXZ
 *     ?ResetEnabledTouchGestures@TouchGestureTelemetry@@SAXXZ
 */

void __fastcall TouchGestureSettings::ResetEnabledTouchGestures(TouchGestureSettings *this, int a2)
{
  if ( a2 && *((_DWORD *)this + 29) == a2 )
  {
    if ( !*((_DWORD *)this + 8) )
    {
      TouchGestureSettings::EnableTouchGestures(this);
    }
    *((_DWORD *)this + 29) = 0;
    *((_DWORD *)this + 8) = 7;
    TouchGestureTelemetry::ResetEnabledTouchGestures((__int64)this);
  }
}
