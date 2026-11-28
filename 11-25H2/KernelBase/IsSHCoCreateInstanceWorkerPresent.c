/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x1801283FC
 * Callers:
 *     SHCoCreateInstance @ 0x1800E09F0 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADD30 == 1 )
    return 1;
  if ( dword_1803ADD30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADD30 = 2 - (v1 != 0);
  return result;
}
