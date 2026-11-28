/*
 * XREFs of ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18007FB00
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800367E0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsConnected(CImmersiveMonitor *this, int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx

  AcquireSRWLockShared(&stru_1804D1C28);
  *a2 = 0;
  v4 = -2147023435;
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    v4 = 0;
    *a2 = *(_BYTE *)(v5 + 33) != 0;
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return v4;
}
