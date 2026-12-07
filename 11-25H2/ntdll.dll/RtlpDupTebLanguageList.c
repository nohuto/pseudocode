/*
 * XREFs of RtlpDupTebLanguageList
 * Callers:
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlAllocateHeap
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegDupLanguageConfigList
 *     RtlpMuiRegDupLanguageList
 */

_QWORD *__fastcall RtlpDupTebLanguageList(__int64 *a1)
{
  _QWORD *Heap; // rbx
  void **v3; // rax
  __int64 v5; // rcx
  void **v6; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  if ( !Heap )
  {
    return 0LL;
  }
  if ( *a1 && (v3 = RtlpMuiRegDupLanguageList(*a1), (*Heap = v3) == 0LL)
    || (v5 = a1[1]) != 0 && (v6 = RtlpMuiRegDupLanguageConfigList(v5), (Heap[1] = v6) == 0LL) )
  {
    RtlpFreeTebLanguageList(Heap);
    return 0LL;
  }
  return Heap;
}
