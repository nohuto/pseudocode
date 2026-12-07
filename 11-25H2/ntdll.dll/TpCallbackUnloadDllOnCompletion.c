/*
 * XREFs of TpCallbackUnloadDllOnCompletion
 * Callers:
 *     TppSimplepExecuteCallback
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackUnloadDllOnCompletion(PTP_CALLBACK_INSTANCE Instance, PVOID DllHandle)
{
  if ( !Instance || (char *)DllHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || Instance->DllHandle )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    Instance->CallbackEpilogFlags |= 0x80u;
    Instance->DllHandle = DllHandle;
  }
}
