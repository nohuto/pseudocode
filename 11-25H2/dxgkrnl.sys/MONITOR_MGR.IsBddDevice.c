/*
 * XREFs of ?IsBddDevice@MONITOR_MGR@@UEBA_NXZ
 * Callers:
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 * Callees:
 *     <none>
 */

bool __fastcall MONITOR_MGR::IsBddDevice(MONITOR_MGR *this)
{
  return (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 444LL) & 0x20) != 0;
}
