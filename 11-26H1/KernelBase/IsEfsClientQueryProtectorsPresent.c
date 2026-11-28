/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180132264
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepTransferEncryption @ 0x18011AC70 (BasepTransferEncryption.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1801363A0 (BasepCopyEfsDescriptorProtector.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED28 == 1 )
    return 1;
  if ( dword_1803AED28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED28 = 2 - (v1 != 0);
  return result;
}
