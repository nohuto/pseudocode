/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x180127944
 * Callers:
 *     GetDateFormatEx @ 0x18005CB60 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x18005CCB0 (GetTimeFormatEx.c)
 *     GetTimeFormatA @ 0x18009DC90 (GetTimeFormatA.c)
 *     GetTimeFormatW @ 0x1800ED680 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800EE2C0 (GetDateFormatW.c)
 *     GetDateFormatA @ 0x180101D70 (GetDateFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCC4 == 1 )
    return 1;
  if ( dword_1803ADCC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCC4 = 2 - (v1 != 0);
  return result;
}
