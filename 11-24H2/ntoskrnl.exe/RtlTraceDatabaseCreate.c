/*
 * XREFs of RtlTraceDatabaseCreate
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlpTraceDatabaseAllocate
 */

_QWORD *__fastcall RtlTraceDatabaseCreate(
        unsigned int a1,
        __int64 a2,
        int a3,
        ULONG a4,
        __int64 (__fastcall *a5)(unsigned int a1, __int64 a2))
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  char *v11; // rdi
  void *v12; // rcx
  __int64 (__fastcall *v13)(unsigned int, __int64); // rax
  size_t v14; // r8
  _QWORD *result; // rax

  if ( a1 > 0x100000 )
  {
    return 0LL;
  }
  v9 = RtlpTraceDatabaseAllocate((8LL * a1 + 4368) & 0xFFFFFFFFFFFFF000uLL, 6, a4);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v9[6] = 0LL;
  v9[18] = 0LL;
  v11 = (char *)(v9 + 27);
  v9[17] = 0LL;
  *((_DWORD *)v9 + 2) = a4;
  *(_DWORD *)v9 = -1412576052;
  *((_DWORD *)v9 + 1) = a3 | 2;
  v9[3] = a2;
  v9[4] = 4096LL;
  memset_0(v9 + 19, 0, 0x40uLL);
  if ( (*((_DWORD *)v10 + 1) & 4) != 0 )
  {
    v10[7] = 0LL;
  }
  else
  {
    v10[8] = 0LL;
    *((_DWORD *)v10 + 18) = 0;
    *((_DWORD *)v10 + 14) = 1;
    *((_DWORD *)v10 + 21) = 0;
    *((_WORD *)v10 + 40) = 1;
    *((_BYTE *)v10 + 82) = 6;
    v10[12] = v10 + 11;
    v10[11] = v10 + 11;
  }
  v12 = v11 + 56;
  *((_DWORD *)v10 + 28) = a1;
  v13 = RtlStackTraceHashFunction;
  if ( a5 )
  {
    v13 = a5;
  }
  v10[16] = v13;
  *((_QWORD *)v11 + 2) = 0LL;
  *(_DWORD *)v11 = -1412580421;
  *((_QWORD *)v11 + 1) = v10;
  *((_QWORD *)v11 + 3) = 4096LL;
  v14 = 8LL * *((unsigned int *)v10 + 28);
  v10[2] = v11;
  v10[15] = v12;
  memset_0(v12, 0, v14);
  *((_QWORD *)v11 + 4) = v10;
  *((_QWORD *)v11 + 5) = v10 + 512;
  result = v10;
  *((_QWORD *)v11 + 6) = &v11[8 * *((unsigned int *)v10 + 28) + 56];
  return result;
}
