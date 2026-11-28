/*
 * XREFs of AssembleRegistryString @ 0x18011A244
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

_WORD *__fastcall AssembleRegistryString(unsigned __int16 *a1, __int16 a2, int a3, __int64 a4)
{
  bool v4; // zf
  int v5; // eax
  void *v9; // r8
  unsigned int v11; // ebp
  _WORD *result; // rax
  unsigned int v13; // edi

  v4 = a3 == 1;
  v5 = 8;
  v9 = *(void **)(a4 + 8);
  if ( !v4 )
    v5 = 6;
  v11 = v5 + *a1;
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
  *(_QWORD *)(a4 + 8) = result;
  if ( result )
  {
    *(_WORD *)(a4 + 2) = v11;
    v13 = 2;
    *(_WORD *)a4 = v11 - 2;
    *result = 42;
    *(_WORD *)(*(_QWORD *)(a4 + 8) + 2LL) = a2;
    if ( a3 == 1 )
    {
      v13 = 3;
      *(_WORD *)(*(_QWORD *)(a4 + 8) + 4LL) = 33;
    }
    memcpy_0((void *)(*(_QWORD *)(a4 + 8) + 2LL * v13), *((const void **)a1 + 1), *a1);
    result = 0LL;
    *(_WORD *)(*(_QWORD *)(a4 + 8) + 2LL * (v13 + (*a1 >> 1))) = 0;
  }
  return result;
}
