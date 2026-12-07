/*
 * XREFs of RtlpHpLfhContextCleanup
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlpFlsFree
 *     RtlpHpLfhBucketCleanup
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlTlsFree
 */

void __fastcall RtlpHpLfhContextCleanup(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 **v3; // rbx
  __int64 v4; // rsi
  unsigned __int8 *v5; // rdx

  v1 = *(_DWORD *)(a1 + 76);
  if ( v1 )
  {
    if ( (int)RtlpFlsFree(&RtlpHpEnvFlsContext, HIWORD(v1)) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    if ( RtlTlsFree((unsigned __int16)v1) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
  }
  RtlpHpLfhContextSlotStandbyProcess(a1, 1);
  v3 = (unsigned __int8 **)(a1 + 448);
  v4 = 128LL;
  do
  {
    v5 = 0LL;
    if ( ((unsigned __int8)*v3 & 1) == 0 )
    {
      v5 = *v3;
    }
    if ( v5 )
    {
      RtlpHpLfhBucketCleanup(a1, v5);
    }
    ++v3;
    --v4;
  }
  while ( v4 );
}
