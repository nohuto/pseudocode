/*
 * XREFs of IsRegisterHotKeyPresent
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsRegisterHotKeyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400188C0 == 1 )
  {
    return 1;
  }
  if ( dword_1400188C0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_140011128, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400188C0 = 2 - (Present != 0);
  return result;
}
