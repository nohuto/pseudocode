/*
 * XREFs of IsMBToWCSExtPresent @ 0x1801277C4
 * Callers:
 *     CharPrevA @ 0x180038400 (CharPrevA.c)
 *     PathFindFileNameA @ 0x180038B90 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 *     IS_DBCS_ENABLED @ 0x1800BE360 (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x1800BE3A0 (CharUpperBuffA.c)
 *     CharLowerA @ 0x1800CAE60 (CharLowerA.c)
 *     CharLowerBuffA @ 0x1800CAFD0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCB0 == 1 )
    return 1;
  if ( dword_1803ADCB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCB0 = 2 - (v1 != 0);
  return result;
}
