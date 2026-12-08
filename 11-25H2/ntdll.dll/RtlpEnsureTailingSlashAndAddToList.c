/*
 * XREFs of RtlpEnsureTailingSlashAndAddToList
 * Callers:
 *     RtlpLookupSafeCurDirList
 * Callees:
 *     RtlAllocateHeap
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall RtlpEnsureTailingSlashAndAddToList(__int64 a1, _UNICODE_STRING *a2)
{
  __int64 v5; // rbp
  char *Heap; // rax
  __int64 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 **v9; // rax

  if ( a2->Buffer[(unsigned __int16)((a2->Length >> 1) - 1)] != 92 && (int)RtlUnicodeStringCatString(&a2->Length) < 0 )
  {
    return 0LL;
  }
  v5 = (unsigned __int16)(a2->Length + 2);
  Heap = (char *)RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 0x40000, (unsigned __int16)v5 + 32LL);
  v7 = (__int64 *)Heap;
  v8 = (unsigned __int16 *)(Heap + 16);
  if ( Heap )
  {
    *v8 = 0;
    *((_QWORD *)Heap + 3) = Heap + 32;
    *((_WORD *)Heap + 9) = v5;
    RtlUnicodeStringCopy(v8, &a2->Length);
    v9 = *(__int64 ***)(a1 + 8);
    if ( *v9 != (__int64 *)a1 )
    {
      __fastfail(3u);
    }
    *v7 = a1;
    v7[1] = (__int64)v9;
    *v9 = v7;
    *(_QWORD *)(a1 + 8) = v7;
    return 0LL;
  }
  return 3221225495LL;
}
