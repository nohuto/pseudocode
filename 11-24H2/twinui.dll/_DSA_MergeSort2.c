/*
 * XREFs of _DSA_MergeSort2
 * Callers:
 *     _DSA_MergeSort
 *     _DSA_MergeSort2
 * Callees:
 *     _DSA_MergeSort2
 *     _DSA_MergeThem
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 */

void __fastcall DSA_MergeSort2(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v7 = a2 + 1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
             *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 32)) > 0 )
      {
        memcpy_0(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(v7 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(v7 * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      v6 = (unsigned int)(a3 / 2);
      DSA_MergeSort2(a1, a2, v6);
      DSA_MergeSort2(a1, (unsigned int)v6 + a2, (unsigned int)(a3 - v6));
      DSA_MergeThem(a1, a2, a3);
    }
  }
}
