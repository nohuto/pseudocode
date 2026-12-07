/*
 * XREFs of ADAPTER_RENDER_DdiNotifyContextPriorityChange
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiNotifyContextPriorityChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFYCONTEXTPRIORITYCHANGE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiNotifyContextPriorityChange(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_NOTIFYCONTEXTPRIORITYCHANGE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiNotifyContextPriorityChange(a1, a2, a3);
}
