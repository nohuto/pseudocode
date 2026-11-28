/*
 * XREFs of UnregisterBadMemoryNotification @ 0x180182090
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl UnregisterBadMemoryNotification(PVOID RegistrationHandle)
{
  int v1; // eax

  v1 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)RegistrationHandle);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
