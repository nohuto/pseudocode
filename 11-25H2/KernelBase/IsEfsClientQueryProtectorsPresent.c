/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18012865C
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     BasepTransferEncryption @ 0x180116C04 (BasepTransferEncryption.c)
 *     BasepCopyEfsDescriptorProtector @ 0x18012C8FC (BasepCopyEfsDescriptorProtector.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADD58 == 1 )
    return 1;
  if ( dword_1803ADD58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADD58 = 2 - (v1 != 0);
  return result;
}
