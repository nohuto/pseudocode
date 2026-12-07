/*
 * XREFs of PsRegisterSystemAvailableCpusChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     KeRegisterAvailableCpusChangeNotification
 */

NTSTATUS PsRegisterSystemAvailableCpusChangeNotification(
        PS_AVAILABLE_CPUS_CHANGE_CALLBACK *Callback,
        PVOID Context,
        PULONG64 ObservedSequenceNumber,
        PS_AVAILABLE_CPUS_CHANGE_REGISTRATION *RegistrationHandle)
{
  return KeRegisterAvailableCpusChangeNotification(
           0LL,
           (__int64)Callback,
           (__int64)Context,
           ObservedSequenceNumber,
           (ULONGLONG ****)RegistrationHandle);
}
