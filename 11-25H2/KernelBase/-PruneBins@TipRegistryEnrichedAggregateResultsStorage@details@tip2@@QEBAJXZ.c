/*
 * XREFs of ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180173CD4
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608 (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C98 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z @ 0x1801722AC (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$vector_nothrow@I@3@@Z @ 0x1801727D8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$vector_no.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::PruneBins(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  unsigned __int64 v4; // rbx
  char *v5; // r14
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  LSTATUS v9; // eax
  LSTATUS v10; // esi
  char *v12[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v12[0] = 0LL;
    v12[1] = 0LL;
    v13 = 0LL;
    v3 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins((__int64)this, v12);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v4 = v13;
      if ( v13 > 0x1E
        && (v5 = v12[0],
            std::_Sort_unchecked<unsigned int *,std::less<void>>(v12[0], &v12[0][4 * v13], (__int64)(4 * v13) >> 2, 0LL),
            v7 = v4 - 30,
            v8 = 0LL,
            v7) )
      {
        while ( 1 )
        {
          v9 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
                 this,
                 *(_DWORD *)&v5[4 * v8],
                 v6);
          v10 = v9;
          if ( v9 < 0 )
            break;
          if ( ++v8 >= v7 )
            goto LABEL_9;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x154,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v9);
        v1 = v10;
      }
      else
      {
LABEL_9:
        v1 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v3);
    }
    tip2::vector_nothrow<unsigned int>::clear((__int64)v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v1);
  }
  return v1;
}
