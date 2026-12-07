/*
 * XREFs of ?ForceFullDirty@CHolographicInteropTarget@@WFA@EAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

void __fastcall CHolographicInteropTarget::ForceFullDirty(__int64 a1, __int64 a2)
{
  CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease(a1 - 80, a2);
}
