/*
 * XREFs of ADAPTER_RENDER_DdiSubmitCommandVirtual
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSubmitCommandVirtual@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SUBMITCOMMANDVIRTUAL@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSubmitCommandVirtual(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_SUBMITCOMMANDVIRTUAL *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSubmitCommandVirtual(a1, a2, a3);
}
