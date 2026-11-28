/*
 * XREFs of IsWTSRegisterSessionNotificationPresent @ 0x18011486C
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800A8C70 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18011A837 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSRegisterSessionNotificationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CD590 == 1 )
    return 1;
  if ( dword_1804CD590 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804CD590 = 2 - (v1 != 0);
  return result;
}
