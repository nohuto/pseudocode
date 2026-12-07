/*
 * XREFs of ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 * Callers:
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGMONITOR::HasDescriptor(DXGMONITOR *this)
{
  return *(_QWORD *)(*((_QWORD *)this + 25) + 160LL) != 0LL;
}
