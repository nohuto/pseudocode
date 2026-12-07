/*
 * XREFs of PopResetActionDefaults
 * Callers:
 *     PoInitSystem
 *     PopExecutePowerAction
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 */

void PopResetActionDefaults()
{
  dword_140F0C90C = 0;
  dword_140F0C914 = 0;
  dword_140F0C918 = 1;
  byte_140F0C909 = 0;
  if ( (PopAction & 2) == 0 )
  {
    dword_140F0C8E4 = 0;
    dword_140F0C8E8 = 0;
    dword_140F0C8F0 = 0;
    LOBYTE(PopAction) = 0;
    byte_140F0C8E2 = 0;
    byte_140F0C908 = 0;
    dword_140F0C8F4 = 17;
    if ( qword_140F0C900 )
    {
      ExFreePoolWithTag(qword_140F0C900, 'gidP');
      qword_140F0C900 = 0LL;
    }
    dword_140F0C8EC = 268435459;
  }
}
