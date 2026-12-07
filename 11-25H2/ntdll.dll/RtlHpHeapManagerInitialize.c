/*
 * XREFs of RtlHpHeapManagerInitialize
 * Callers:
 *     RtlHpInitializeHeapManager
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapInitialize
 *     RtlpHpCustomVaCallbacksRegistrarInitialize
 *     RtlpHpVaMgrCtxInitialize
 */

_QWORD *__fastcall RtlHpHeapManagerInitialize(__int64 a1, __int64 *a2)
{
  _QWORD *result; // rax
  __int64 v4; // rcx

  memset_thunk_772440563353939046(&qword_1801D3958, 0, 0x38D8uLL);
  RtlpHpHeapManager = (__int64)&RtlpHpHeapGlobals;
  memset_thunk_772440563353939046(&qword_1801D3958, 0, 0x50uLL);
  RtlCSparseBitmapInitialize((__int64)&unk_1801D3960, 0x48u);
  RtlpHpVaMgrCtxInitialize(qword_1801D39A8);
  RtlpHpCustomVaCallbacksRegistrarInitialize();
  result = &unk_1801D71F0;
  qword_1801D7228 = *a2;
  v4 = 4LL;
  do
  {
    *result = 0LL;
    result += 2;
    --v4;
  }
  while ( v4 );
  return result;
}
