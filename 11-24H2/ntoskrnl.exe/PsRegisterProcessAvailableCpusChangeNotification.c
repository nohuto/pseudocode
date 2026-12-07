/*
 * XREFs of PsRegisterProcessAvailableCpusChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     KeRegisterAvailableCpusChangeNotification
 */

NTSTATUS PsRegisterProcessAvailableCpusChangeNotification(
        PEPROCESS Process,
        PS_AVAILABLE_CPUS_CHANGE_CALLBACK *Callback,
        PVOID Context,
        PULONG64 ObservedSequenceNumber,
        PS_AVAILABLE_CPUS_CHANGE_REGISTRATION *RegistrationHandle)
{
  return KeRegisterAvailableCpusChangeNotification(
           (ULONGLONG **)Process,
           (__int64)Callback,
           (__int64)Context,
           ObservedSequenceNumber,
           (ULONGLONG ****)RegistrationHandle);
}
