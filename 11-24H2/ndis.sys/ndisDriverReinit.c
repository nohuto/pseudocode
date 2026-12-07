/*
 * XREFs of ndisDriverReinit
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 */

void __fastcall ndisDriverReinit(_DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  ndisIfEnsureNsiInitialized();
  ndisBootFinishedTime = *(union _LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
}
