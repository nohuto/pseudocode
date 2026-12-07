/*
 * XREFs of IsWTSRegisterSessionNotificationPresent
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWTSRegisterSessionNotificationPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CD590 == 1 )
  {
    return 1;
  }
  if ( dword_1804CD590 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803D6E30, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804CD590 = 2 - (Present != 0);
  return result;
}
