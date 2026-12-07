/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarInitialize
 * Callers:
 *     RtlHpHeapManagerInitialize
 * Callees:
 *     <none>
 */

char *RtlpHpCustomVaCallbacksRegistrarInitialize()
{
  char *result; // rax

  dword_1801D85A4 = 2048;
  qword_1801D85B0 = 0LL;
  RtlpHpHeapVaCallbacksRegistrar = 0;
  result = (char *)&RtlpHpHeapVaCallbacksRegistrar + 1;
  qword_1801D85A8 = (__int64)&unk_1801D85B8;
  memset64(&unk_1801D85B8, (unsigned __int64)&RtlpHpHeapVaCallbacksRegistrar + 1, 0x40uLL);
  return result;
}
