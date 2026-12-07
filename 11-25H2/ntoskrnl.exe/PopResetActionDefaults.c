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
  dword_140F0C36C = 0;
  dword_140F0C374 = 0;
  dword_140F0C378 = 1;
  byte_140F0C369 = 0;
  if ( (PopAction & 2) == 0 )
  {
    dword_140F0C344 = 0;
    dword_140F0C348 = 0;
    dword_140F0C350 = 0;
    LOBYTE(PopAction) = 0;
    byte_140F0C342 = 0;
    byte_140F0C368 = 0;
    dword_140F0C354 = 17;
    if ( qword_140F0C360 )
    {
      ExFreePoolWithTag(qword_140F0C360, 'gidP');
      qword_140F0C360 = 0LL;
    }
    dword_140F0C34C = 268435459;
  }
}
