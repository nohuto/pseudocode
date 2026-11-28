/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x18012ACA4
 * Callers:
 *     OpenCommPort @ 0x18018C3D0 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADF20 == 1 )
    return 1;
  if ( dword_1803ADF20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADF20 = 2 - (v1 != 0);
  return result;
}
