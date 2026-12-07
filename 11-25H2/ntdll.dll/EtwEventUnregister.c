/*
 * XREFs of EtwEventUnregister
 * Callers:
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 * Callees:
 *     EtwNotificationUnregister
 */

ULONG EtwEventUnregister(REGHANDLE RegHandle)
{
  return EtwNotificationUnregister(RegHandle, 0LL);
}
