/*
 * XREFs of ?DdiDestroyContext@ADAPTER_RENDER@@QEAAJPEAX@Z
 * Callers:
 *     VidSchTerminateContext
 *     VidSchTerminateHwContext
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiDestroyContext(ADAPTER_RENDER *this, void *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, void *))DxgCoreInterface[27])(this, a2);
}
