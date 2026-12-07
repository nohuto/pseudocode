/*
 * XREFs of ?DisplaySettingsChange@ImmersiveMonitorHelper@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleConnectIfNoCurrentMonitorExists@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ImmersiveMonitorHelper::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  ImmersiveMonitorHelper *v7; // rbp
  __int64 (__fastcall **v8)(); // rdi
  char v9; // al

  if ( !*(_QWORD *)(a1 + 56) )
  {
    return 2147943568LL;
  }
  if ( *(_DWORD *)(a1 + 64) && (a3 & 0x27) != 0 )
  {
    v6 = 0;
    v7 = (ImmersiveMonitorHelper *)(a1 - 24);
    v8 = off_180799388;
    do
    {
      if ( (char *)*v8 == (char *)ImmersiveMonitorHelper::HandleConnectIfNoCurrentMonitorExists )
      {
        v9 = ImmersiveMonitorHelper::HandleConnectIfNoCurrentMonitorExists(v7, a2, a3);
      }
      else
      {
        v9 = ((__int64 (__fastcall *)(ImmersiveMonitorHelper *, struct IUnknown *, _QWORD))*v8)(v7, a2, a3);
      }
      if ( v9 )
      {
        break;
      }
      ++v6;
      ++v8;
    }
    while ( v6 < 4 );
  }
  return 0LL;
}
