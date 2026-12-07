/*
 * XREFs of ViThunkCreateThunkTable
 * Callers:
 *     VfThunkAddDriverThunks
 *     VfThunkAddSpecialDriverThunks
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

char *__fastcall ViThunkCreateThunkTable(void *Src, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  char *result; // rax
  __int64 v8; // rbx

  v5 = a2 >> 4;
  v6 = 16 * (a2 >> 4);
  result = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6 + 32, 'tVmM');
  v8 = (__int64)result;
  if ( result )
  {
    memmove(result + 32, Src, v6);
    result = (char *)v8;
    *(_QWORD *)(v8 + 16) = a3;
    *(_DWORD *)(v8 + 24) = v5;
  }
  return result;
}
