/*
 * XREFs of ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173398
 * Callers:
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180175CF0 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSave(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 i; // rcx
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rbx
  unsigned int v13; // r10d
  _DWORD *v14; // r8

  result = *(unsigned int *)this;
  if ( (int)result >= 0 )
  {
    v5 = a2[2];
    if ( !v5 )
      return 0LL;
    v6 = *a2;
    v7 = v6 + 36 * v5;
    if ( v6 != v7 )
    {
      for ( i = v6 + 36; i != v7; i += 36LL )
      {
        v9 = *(_DWORD *)(v6 + 24);
        if ( *(_DWORD *)(i + 24) == v9 )
        {
          if ( tip2::operator<(i, v6) )
            goto LABEL_7;
        }
        else if ( *(_DWORD *)(i + 24) < v9 )
        {
LABEL_7:
          if ( i == v7 )
            break;
          return 2147942487LL;
        }
        v6 += 36LL;
      }
    }
    v10 = a2[2];
    v11 = 0LL;
    if ( v10 )
    {
      while ( 1 )
      {
        v12 = v11 + 1;
        v13 = *(_DWORD *)(*a2 + 36 * v11 + 24);
        if ( v11 + 1 < v10 )
        {
          v14 = (_DWORD *)(*a2 + 4 * (v12 + 8 * v12 + 6));
          do
          {
            if ( *v14 != v13 )
              break;
            ++v12;
            v14 += 9;
          }
          while ( v12 < v10 );
        }
        result = tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSaveHourBin(this, v13, v12);
        if ( (int)result < 0 )
          break;
        v10 = a2[2];
        v11 = v12;
        if ( v12 >= v10 )
          return 0LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
