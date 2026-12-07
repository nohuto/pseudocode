/*
 * XREFs of PopFastS4Check
 * Callers:
 *     PopActionRetrieveInitialState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

bool PopFastS4Check()
{
  return dword_140F0C36C == 4 && !byte_140F0CEDC && byte_140F0C429 == 1 && byte_140F0C420 == 1 && byte_140F0C42E == 2;
}
