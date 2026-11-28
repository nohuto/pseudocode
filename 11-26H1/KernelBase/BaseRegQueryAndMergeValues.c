/*
 * XREFs of BaseRegQueryAndMergeValues @ 0x180192D40
 * Callers:
 *     BaseRegQueryMultipleClassKeyValues @ 0x180192F3C (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     Wow64NtQueryValueKey @ 0x1800B7EC0 (Wow64NtQueryValueKey.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall BaseRegQueryAndMergeValues(
        void *a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v8; // ebx
  ULONG v9; // esi
  PVOID ProcessHeap; // rcx
  _DWORD *Heap; // rdi
  unsigned int v13; // ebp
  unsigned int v14; // r14d
  int v15; // r15d
  __int64 i; // r12
  _UNICODE_STRING *v17; // rdx
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  ULONG v21; // ecx
  unsigned int v22; // edx
  __int64 v23; // rdx
  ULONG Size; // [rsp+30h] [rbp-48h] BYREF
  unsigned int Size_4; // [rsp+34h] [rbp-44h]
  __int64 v26; // [rsp+38h] [rbp-40h]

  v8 = a4;
  v9 = *a6 + 16 * a4;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Size_4 = *a6;
  Heap = RtlAllocateHeap(ProcessHeap, 0, v9);
  if ( !Heap )
    return 3221225495LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
  {
    Size = 0;
    v17 = *(_UNICODE_STRING **)(a3 + 24 * i);
    v26 = 3 * i;
    v14 = (v14 + 3) & 0xFFFFFFFC;
    v13 = (v13 + 3) & 0xFFFFFFFC;
    v18 = Wow64NtQueryValueKey(a1, v17, KeyValuePartialInformation, Heap, v9, &Size);
    v19 = v18;
    if ( v18 < 0 )
    {
      if ( v18 == -2147483643 )
        goto LABEL_10;
      if ( v18 != -1073741772 )
        goto LABEL_20;
      v20 = Wow64NtQueryValueKey(a2, *(PUNICODE_STRING *)(a3 + 8 * v26), KeyValuePartialInformation, Heap, v9, &Size);
      v19 = v20;
      if ( v20 < 0 )
      {
        if ( v20 != -2147483643 )
          goto LABEL_20;
LABEL_10:
        v21 = Size;
        goto LABEL_12;
      }
    }
    v21 = Heap[2];
    Size = v21;
LABEL_12:
    v22 = v14 + Heap[2];
    if ( v22 < v14 )
    {
      v19 = -1073741801;
      goto LABEL_20;
    }
    if ( v22 > Size_4 || v15 )
    {
      v15 = 1;
    }
    else
    {
      v23 = v26;
      *(_DWORD *)(a3 + 8 * v26 + 8) = v21;
      *(_DWORD *)(a3 + 8 * v23 + 12) = v13;
      *(_DWORD *)(a3 + 8 * v23 + 16) = Heap[1];
      memcpy_0((void *)(a5 + v13), Heap + 3, v21);
      v14 += Heap[2];
      v21 = Size;
    }
    v8 = a4;
    v13 += v21;
  }
  v19 = 0;
LABEL_20:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v19 >= 0 )
  {
    *a7 = v13;
    if ( v15 )
      return 2147483653LL;
    *a6 = v14;
  }
  return (unsigned int)v19;
}
