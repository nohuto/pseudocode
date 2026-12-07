/*
 * XREFs of ?IsVirtualMode@CMonitorTransform@@QEBA_NXZ
 * Callers:
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CMonitorTransform::IsVirtualMode(CMonitorTransform *this)
{
  return *((_BYTE *)this + 382) || *((_DWORD *)this + 93) >= 1;
}
