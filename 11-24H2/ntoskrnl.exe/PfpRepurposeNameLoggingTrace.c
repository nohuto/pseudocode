/*
 * XREFs of PfpRepurposeNameLoggingTrace
 * Callers:
 *     PfTFreeTraceDump
 * Callees:
 *     PfFbBufferListInsertInFree
 */

void __fastcall PfpRepurposeNameLoggingTrace(_SLIST_ENTRY *a1, __int64 a2)
{
  PfFbBufferListInsertInFree(a1 + 18, (_SLIST_ENTRY *)a2, *(_DWORD *)(a2 + 52), *(_DWORD *)(a2 + 56), 1);
}
