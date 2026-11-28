/*
 * XREFs of ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608 (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z @ 0x1801722AC (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$vector_nothrow@I@3@@Z @ 0x1801727D8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$vector_no.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801731AC (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x18017321C (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV-$vector_noth.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180175098 (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801760A0 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x180176AC4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::ReportAndClearBins(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  unsigned int *v6; // rbx
  __int64 v7; // r15
  unsigned int v8; // edi
  tip2::details *v9; // rcx
  int v10; // eax
  int v11; // r14d
  LSTATUS HourBin; // eax
  LSTATUS v13; // r14d
  unsigned __int16 *v14; // r8
  LSTATUS v15; // edi
  __int64 v16; // rdx
  unsigned __int16 *v17; // r8
  __int64 v19[3]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  unsigned int v22[4]; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]
  __int16 v24; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v1 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v20[0] = 0LL;
    v20[1] = 0LL;
    v21 = 0LL;
    v3 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins((__int64)this, v20);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v6 = (unsigned int *)v20[0];
      v7 = v20[0] + 4 * v21;
      while ( 1 )
      {
        if ( v6 == (unsigned int *)v7 )
        {
          v1 = 0;
          goto LABEL_19;
        }
        v8 = *v6;
        v9 = (tip2::details *)*v6;
        v23 = 0;
        *(_OWORD *)v22 = 0LL;
        v24 = 0;
        v10 = tip2::details::HourBinToValueName(v9, (unsigned __int16 *)v22, (unsigned __int16 (*)[11])v4, v5, v19[0]);
        v11 = v10;
        if ( v10 < 0 )
          break;
        memset(v19, 0, sizeof(v19));
        HourBin = tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
                    (__int64)this,
                    (const WCHAR *)v22,
                    (__int64)v19);
        v13 = HourBin;
        if ( HourBin >= 0 )
        {
          if ( (unsigned __int8)tip2::details::TipTelemetryReporter::ReportEnrichedAggregateResults(v8, v19) )
          {
            v15 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(this, v8, v17);
            if ( v15 < 0 )
            {
              v16 = 317LL;
              goto LABEL_12;
            }
          }
          else
          {
            tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
              "ReportAndClearBins report failed for hourBin = %u",
              v8);
          }
        }
        else
        {
          tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
            "ReportAndClearBins load failed for hourBin = %u, hr = 0x%08X",
            v8,
            HourBin);
          if ( v13 == -2147024883 || v13 == -2147023590 )
          {
            v15 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(this, v8, v14);
            if ( v15 < 0 )
            {
              v16 = 302LL;
LABEL_12:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v16,
                (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
                (const char *)(unsigned int)v15);
              tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v19);
              v1 = v15;
              goto LABEL_19;
            }
          }
        }
        tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v19);
        ++v6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v10);
      v1 = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)(unsigned int)v3);
    }
LABEL_19:
    tip2::vector_nothrow<unsigned int>::clear((__int64)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v1);
  }
  return v1;
}
