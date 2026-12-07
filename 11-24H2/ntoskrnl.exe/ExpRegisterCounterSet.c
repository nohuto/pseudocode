/*
 * XREFs of ExpRegisterCounterSet
 * Callers:
 *     EtwRegisterCounters
 *     ExpPcwHostCallback
 * Callees:
 *     PcwRegister
 */

NTSTATUS __fastcall ExpRegisterCounterSet(PPCW_REGISTRATION *Registration, PPCW_REGISTRATION_INFORMATION Info)
{
  NTSTATUS result; // eax

  result = PcwRegister(Registration, Info);
  if ( result == STATUS_INVALID_PARAMETER_2 )
  {
    Info->Version = 256;
    return PcwRegister(Registration, Info);
  }
  return result;
}
