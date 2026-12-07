/*
 * XREFs of KeAllocateInterrupt
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     MmAllocateIndependentPages
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall KeAllocateInterrupt(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbp
  int v3; // r14d
  __int64 result; // rax
  _SLIST_ENTRY *v5; // rbx
  __int64 v6; // rsi

  v1 = a1 + 896;
  v3 = *(unsigned __int16 *)(a1[12].Alignment + 138);
  while ( 1 )
  {
    result = (__int64)RtlpInterlockedPopEntrySList(v1);
    if ( result )
    {
      break;
    }
    result = MmAllocateIndependentPages(0x1000uLL, v3);
    v5 = (_SLIST_ENTRY *)result;
    if ( !result )
    {
      return result;
    }
    v6 = 12LL;
    do
    {
      RtlpInterlockedPushEntrySList(v1, v5);
      v5 += 20;
      --v6;
    }
    while ( v6 );
  }
  *(_QWORD *)(result + 288) = a1;
  return result;
}
