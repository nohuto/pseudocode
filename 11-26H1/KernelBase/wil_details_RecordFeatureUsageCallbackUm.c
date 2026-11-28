/*
 * XREFs of wil_details_RecordFeatureUsageCallbackUm @ 0x1800760C0
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800767D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil_details_RecordFeatureUsageCallbackUm(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx
  const char *v5; // [rsp+20h] [rbp-8h]

  if ( a2 )
  {
    for ( i = 0LL; i < a2; ++i )
      wil::details::WilApiImpl_RecordFeatureUsage(
        (wil::details *)*(unsigned int *)(a1 + 8 * i),
        *(unsigned __int16 *)(a1 + 8 * i + 4),
        *(unsigned __int16 *)(a1 + 8 * i + 6),
        0,
        v5);
  }
}
