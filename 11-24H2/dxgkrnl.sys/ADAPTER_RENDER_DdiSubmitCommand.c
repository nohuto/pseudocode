/*
 * XREFs of ADAPTER_RENDER_DdiSubmitCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSubmitCommand@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SUBMITCOMMAND@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSubmitCommand(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_SUBMITCOMMAND *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSubmitCommand(a1, a2, a3);
}
