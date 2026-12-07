/*
 * XREFs of RtlpInheritAcl
 * Callers:
 *     RtlpConvertAclToAutoInherit
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpInheritAcl2
 */

__int64 __fastcall RtlpInheritAcl(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        int a3,
        char a4,
        unsigned __int8 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        int a12,
        __int64 a13,
        unsigned int a14,
        PVOID *a15,
        _BYTE *a16,
        int *a17)
{
  unsigned int v17; // edi
  __int16 v19; // bx
  void *ProcessHeap; // rsi
  unsigned int v23; // eax
  unsigned int v24; // r13d
  PVOID *v25; // r14
  PVOID Heap; // rax
  unsigned int v28; // [rsp+D0h] [rbp+18h] BYREF

  v17 = 0;
  v19 = a3;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( a3 || a1 )
  {
    v23 = 200;
    v24 = 0;
    v25 = a15;
    v28 = 200;
    while ( 1 )
    {
      if ( v24 >= 2 )
      {
        return v17;
      }
      Heap = RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1310720, v23);
      *v25 = Heap;
      if ( !Heap )
      {
        break;
      }
      v17 = RtlpInheritAcl2(
              a1,
              a2,
              v19,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9,
              a10,
              a11,
              a12,
              a13,
              a14,
              (int *)&v28,
              (__int64)Heap,
              a16,
              a17);
      if ( (v17 & 0x80000000) == 0 )
      {
        if ( !v28 )
        {
          RtlFreeHeap(ProcessHeap, 0, *v25);
          *v25 = 0LL;
        }
        return v17;
      }
      RtlFreeHeap(ProcessHeap, 0, *v25);
      *v25 = 0LL;
      if ( v17 != -1073741789 )
      {
        return v17;
      }
      v23 = v28;
      ++v24;
    }
    return 3221225495LL;
  }
  else
  {
    *a16 = 0;
    *a17 = a5 != 0 ? 0x400 : 0;
    *a15 = 0LL;
    return 2147483659LL;
  }
}
