/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18013154C
 * Callers:
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180082F50 (GetTimeFormatEx.c)
 *     GetTimeFormatA @ 0x180096CF0 (GetTimeFormatA.c)
 *     GetTimeFormatW @ 0x1800EF570 (GetTimeFormatW.c)
 *     GetDateFormatW @ 0x1800F03A0 (GetDateFormatW.c)
 *     GetDateFormatA @ 0x180105760 (GetDateFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC94 == 1 )
    return 1;
  if ( dword_1803AEC94 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC94 = 2 - (v1 != 0);
  return result;
}
