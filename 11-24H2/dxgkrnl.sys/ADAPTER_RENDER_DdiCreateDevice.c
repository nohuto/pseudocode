/*
 * XREFs of ADAPTER_RENDER_DdiCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiCreateDevice@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDEVICE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiCreateDevice(ADAPTER_RENDER *a1, struct _DXGKARG_CREATEDEVICE *a2, __int64 a3)
{
  return ADAPTER_RENDER::DdiCreateDevice(a1, a2, a3);
}
