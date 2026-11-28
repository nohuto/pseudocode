/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x180127A5C
 * Callers:
 *     QuirkIsEnabled @ 0x1800C60D0 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x1800E4090 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180104850 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForPackage2 @ 0x18010CD90 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x180111B30 (QuirkIsEnabledForProcess.c)
 *     QuirkGetData @ 0x18012D8C0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x18012D910 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x18012D960 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCD0 == 1 )
    return 1;
  if ( dword_1803ADCD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCD0 = 2 - (v1 != 0);
  return result;
}
