/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x180128360
 * Callers:
 *     DsFreeNgcKey @ 0x18012C1C0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x18012C310 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x18012C3D0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADD2C == 1 )
    return 1;
  if ( dword_1803ADD2C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADD2C = 2 - (v1 != 0);
  return result;
}
