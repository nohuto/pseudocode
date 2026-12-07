/*
 * XREFs of TpCallbackSetEventOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackSetEventOnCompletion(PTP_CALLBACK_INSTANCE Instance, HANDLE Event)
{
  if ( !Instance || (char *)Event - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || Instance->Event )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    Instance->CallbackEpilogFlags |= 4u;
    Instance->Event = (unsigned int)Event;
  }
}
