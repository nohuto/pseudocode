/*
 * XREFs of ADAPTER_RENDER_DdiQueryEngineStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiQueryEngineStatus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_QUERYENGINESTATUS@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiQueryEngineStatus(
        ADAPTER_RENDER *a1,
        struct _DXGKARG_QUERYENGINESTATUS *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiQueryEngineStatus(a1, a2, a3);
}
