/*
 * XREFs of XmInitializeEmulator
 * Callers:
 *     x86BiosInitializeBiosShadowed
 * Callees:
 *     memset_0
 *     x86BiosTranslateAddress
 */

__int64 XmInitializeEmulator()
{
  _WORD *v0; // rax
  int *v1; // rdi
  __int64 v2; // rcx
  __int64 result; // rax

  memset_0(&XmContext, 0, 0x1C0uLL);
  v0 = &unk_140E11A0E;
  do
  {
    *v0-- = -1;
  }
  while ( (__int64)v0 >= (__int64)word_140E11A04 );
  dword_140E11B60 = 0x8000000;
  dword_140E119E8 = 2048;
  word_140E119FC = 0;
  qword_140E11B68 = (__int64)x86BiosReadIoSpace;
  qword_140E11B70 = (__int64)x86BiosWriteIoSpace;
  qword_140E11B78 = (__int64)x86BiosTranslateAddress;
  v1 = x86BiosTranslateAddress(0, 0);
  XmEmulatorInitialized = 1;
  v2 = 256LL;
  v1[320] = 207;
  result = 1280LL;
  while ( v2 )
  {
    *v1++ = 1280;
    --v2;
  }
  return result;
}
