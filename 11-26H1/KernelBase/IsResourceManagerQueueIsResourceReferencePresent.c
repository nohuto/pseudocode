/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x180131AE4
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     SHLoadIndirectString @ 0x18007C220 (SHLoadIndirectString.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECD0 == 1 )
    return 1;
  if ( dword_1803AECD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECD0 = 2 - (v1 != 0);
  return result;
}
