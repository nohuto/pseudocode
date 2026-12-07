/*
 * XREFs of ADAPTER_DISPLAY_DdiSetInterruptTargetPresentId
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSetInterruptTargetPresentId@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETINTERRUPTTARGETPRESENTID@@@Z
 */

__int64 __fastcall ADAPTER_DISPLAY_DdiSetInterruptTargetPresentId(
        ADAPTER_DISPLAY *a1,
        struct _DXGKARG_SETINTERRUPTTARGETPRESENTID *a2,
        __int64 a3)
{
  return ADAPTER_DISPLAY::DdiSetInterruptTargetPresentId(a1, a2, a3);
}
