/*
 * XREFs of IsMBToWCSExtPresent @ 0x1801313CC
 * Callers:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 *     CharUpperBuffA @ 0x1800193B0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 *     PathFindFileNameA @ 0x18001A3F0 (PathFindFileNameA.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     CharLowerA @ 0x18001DCF0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x1800EA0D0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC80 == 1 )
    return 1;
  if ( dword_1803AEC80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC80 = 2 - (v1 != 0);
  return result;
}
