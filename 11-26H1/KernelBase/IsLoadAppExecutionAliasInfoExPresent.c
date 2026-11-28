/*
 * XREFs of IsLoadAppExecutionAliasInfoExPresent @ 0x180134BF0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x18011C2CC (LoadAppExecutionAliasInfoForExecutable.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadAppExecutionAliasInfoExPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEF20 == 1 )
    return 1;
  if ( dword_1803AEF20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEF20 = 2 - (v1 != 0);
  return result;
}
