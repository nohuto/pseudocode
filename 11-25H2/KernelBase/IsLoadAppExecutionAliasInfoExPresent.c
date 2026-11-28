/*
 * XREFs of IsLoadAppExecutionAliasInfoExPresent @ 0x18012AF00
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x180118134 (LoadAppExecutionAliasInfoForExecutable.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadAppExecutionAliasInfoExPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADF40 == 1 )
    return 1;
  if ( dword_1803ADF40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADF40 = 2 - (v1 != 0);
  return result;
}
