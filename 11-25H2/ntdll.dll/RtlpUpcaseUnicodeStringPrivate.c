/*
 * XREFs of RtlpUpcaseUnicodeStringPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     NLS_UPCASE
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpUpcaseUnicodeStringPrivate(_UNICODE_STRING *a1, unsigned __int16 *a2)
{
  __int64 v4; // r14
  unsigned int v5; // eax
  unsigned int v6; // ebx
  wchar_t *Heap; // rax
  unsigned int v8; // r10d
  unsigned __int16 v9; // ax
  __int64 v10; // r9

  v4 = qword_1801D2038;
  v5 = *a2;
  a1->MaximumLength = v5;
  v6 = 0;
  if ( (_WORD)v5 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    a1->Buffer = Heap;
    if ( !Heap )
    {
      return 3221225495LL;
    }
  }
  else
  {
    a1->Buffer = 0LL;
  }
  v8 = *a2 >> 1;
  while ( v6 < v8 )
  {
    v9 = NLS_UPCASE(v4, *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v6));
    a1->Buffer[v10] = v9;
    ++v6;
  }
  a1->Length = *a2;
  return 0LL;
}
