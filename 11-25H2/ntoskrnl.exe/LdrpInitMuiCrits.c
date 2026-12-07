/*
 * XREFs of LdrpInitMuiCrits
 * Callers:
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 * Callees:
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS LdrpInitMuiCrits()
{
  _KMUTANT *Parameter; // [rsp+38h] [rbp+10h] BYREF

  Parameter = &MuiMutex;
  return RtlRunOnceExecuteOnce(&LdrpInitOnceMuiLock, NtdllRunOnceInitMuiCrits, &Parameter, 0LL);
}
