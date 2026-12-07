/*
 * XREFs of HvlpPowerStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     HvlpCheckTscSync
 */

void __fastcall HvlpPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( (_DWORD)Argument1 == 3 && (_DWORD)Argument2 == 1 )
  {
    HvlpCheckTscSync();
  }
}
