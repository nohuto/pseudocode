/*
 * XREFs of PsUnregisterAvailableCpusChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     KeUnregisterAvailableCpusChangeNotification
 */

void PsUnregisterAvailableCpusChangeNotification(PS_AVAILABLE_CPUS_CHANGE_REGISTRATION RegistrationHandle)
{
  KeUnregisterAvailableCpusChangeNotification((_EX_RUNDOWN_REF *)RegistrationHandle);
}
