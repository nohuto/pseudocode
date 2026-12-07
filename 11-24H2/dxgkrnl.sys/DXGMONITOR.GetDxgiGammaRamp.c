/*
 * XREFs of ?GetDxgiGammaRamp@DXGMONITOR@@UEBAJPEAPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 */

__int64 __fastcall DXGMONITOR::GetDxgiGammaRamp(DXGMONITOR *this, const struct DXGK_GAMMA_RAMP **a2)
{
  return ADAPTER_DISPLAY::GetDxgiGammaRamp(
           *(ADAPTER_DISPLAY **)(*((_QWORD *)this + 17) + 24LL),
           *((_DWORD *)this + 37),
           a2);
}
