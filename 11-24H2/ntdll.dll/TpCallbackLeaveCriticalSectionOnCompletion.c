/*
 * XREFs of TpCallbackLeaveCriticalSectionOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackLeaveCriticalSectionOnCompletion(PTP_CALLBACK_INSTANCE Instance, PRTL_CRITICAL_SECTION CriticalSection)
{
  if ( Instance && CriticalSection && !Instance->CriticalSection )
  {
    Instance->CallbackEpilogFlags |= 1u;
    Instance->CriticalSection = CriticalSection;
  }
  else
  {
    TppRaiseInvalidParameter();
  }
}
