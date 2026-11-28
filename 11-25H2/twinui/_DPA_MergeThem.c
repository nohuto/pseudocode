/*
 * XREFs of _DPA_MergeThem @ 0x1800CE390
 * Callers:
 *     _DPA_MergeSort2 @ 0x1800B685C (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // rsi
  char *v5; // r15
  __int64 v6; // rdi
  char *v7; // r12
  int v8; // ecx
  __int64 v9; // rdi
  int v10; // r13d
  __int64 i; // rbp
  int v12; // ebx
  _QWORD *result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+70h] [rbp+8h]
  __int64 v17; // [rsp+88h] [rbp+20h]

  v4 = a3;
  v5 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  v6 = a3 / 2;
  v17 = v6;
  memcpy_0(*(void **)(a1 + 32), v5, 8 * v6);
  v16 = v6;
  v7 = &v5[8 * v6];
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  for ( i = 0LL; ; ++i )
  {
    v12 = v8 + 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v9),
           *(_QWORD *)v7,
           *(_QWORD *)(a1 + 16)) > 0 )
      break;
    result = *(_QWORD **)(a1 + 32);
    ++v10;
    v14 = result[v9++];
    *(_QWORD *)&v5[8 * i] = v14;
    if ( v9 == v17 )
      return result;
LABEL_6:
    v8 = v12;
  }
  v15 = *(_QWORD *)v7;
  v7 += 8;
  ++v16;
  *(_QWORD *)&v5[8 * i] = v15;
  if ( v16 != v4 )
    goto LABEL_6;
  return memcpy_0(&v5[8 * v12], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v10), 8LL * ((int)v4 - v12));
}
