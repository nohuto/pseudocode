/*
 * XREFs of ADAPTER_RENDER_DdiAcquireSwizzlingRange
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiAcquireSwizzlingRange@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_ACQUIRESWIZZLINGRANGE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiAcquireSwizzlingRange(
        ADAPTER_RENDER *a1,
        struct _DXGKARG_ACQUIRESWIZZLINGRANGE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiAcquireSwizzlingRange(a1, a2, a3);
}
