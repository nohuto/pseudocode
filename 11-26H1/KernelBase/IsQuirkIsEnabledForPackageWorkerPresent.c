/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x180131664
 * Callers:
 *     QuirkIsEnabled @ 0x1800C8B40 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x1800E5F40 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180107A50 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForPackage2 @ 0x18010FCA0 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x1801151A0 (QuirkIsEnabledForProcess.c)
 *     QuirkGetData @ 0x1801373D0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x180137420 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x180137470 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECA0 == 1 )
    return 1;
  if ( dword_1803AECA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECA0 = 2 - (v1 != 0);
  return result;
}
