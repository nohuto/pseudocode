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
  return dword_140F0C90C == 4 && !byte_140F0D07C && byte_140F0C9C9 == 1 && byte_140F0C9C0 == 1 && byte_140F0C9CE == 2;
}
