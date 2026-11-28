/*
 * XREFs of _DSA_MergeSort @ 0x18037BF7C
 * Callers:
 *     DSA_Sort @ 0x18037C2C0 (DSA_Sort.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800AD618 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DSA_MergeSort2 @ 0x18037BE6C (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  signed int v1; // ebp
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  void *v5; // r10
  LPVOID v6; // rax
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v3 = 1;
  if ( *(_DWORD *)a1 )
  {
    v4 = *(int *)(a1 + 16);
    GetProcessHeap();
    *(_QWORD *)(a1 + 40) = 0LL;
    dwBytes = 0LL;
    if ( (int)ULongLongMult(v4, v1 / 2, &dwBytes) >= 0 && (v6 = HeapAlloc(v5, 8u, dwBytes)) != 0LL )
    {
      *(_QWORD *)(a1 + 40) = v6;
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v7 = *(void **)(a1 + 40);
      ProcessHeap = GetProcessHeap();
      CCv6s_HeapFree(ProcessHeap, v7);
    }
    else
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      return 0;
    }
  }
  return v3;
}
