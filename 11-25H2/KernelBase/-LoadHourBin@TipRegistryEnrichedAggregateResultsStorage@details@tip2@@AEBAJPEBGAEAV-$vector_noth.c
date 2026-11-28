/*
 * XREFs of ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x18017321C
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801760A0 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x180176AC4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177258 (-resize@-$vector_nothrow@E@tip2@@QEAA_N_K@Z.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3)
{
  HKEY v6; // rcx
  LSTATUS result; // eax
  DWORD v8; // edi
  int v9; // ebx
  tip2::details *v10; // r15
  HKEY v11; // rcx
  LSTATUS ValueW; // eax
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 *v14; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+80h] [rbp+20h] BYREF

  tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("LoadHourBin for hourBin = %ws");
  if ( !*(_QWORD *)(a1 + 24) || !a2 )
    return -2147024809;
  tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(a3);
  v6 = *(HKEY *)(a1 + 24);
  pcbData = 0;
  result = RegGetValueW(v6, 0LL, a2, 8u, 0LL, 0LL, &pcbData);
  if ( result == 2 )
  {
    tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("HourBin=%ws not found", a2);
    return 0;
  }
  else if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v8 = pcbData;
    if ( pcbData - 12 > 0xFFF4 )
    {
      return -2147024883;
    }
    else
    {
      pvData[0] = 0LL;
      pvData[1] = 0LL;
      v14 = 0LL;
      if ( (unsigned __int8)tip2::vector_nothrow<unsigned char>::resize(pvData, pcbData) )
      {
        v10 = (tip2::details *)pvData[0];
        v11 = *(HKEY *)(a1 + 24);
        pcbData = v8;
        ValueW = RegGetValueW(v11, 0LL, a2, 8u, 0LL, pvData[0], &pcbData);
        v9 = ValueW;
        if ( ValueW )
        {
          if ( ValueW > 0 )
            v9 = (unsigned __int16)ValueW | 0x80070000;
        }
        else if ( pcbData == v8 )
        {
          v9 = tip2::details::DeserializeEnrichedAggregateBin(v10, v14, a3);
        }
        else
        {
          v9 = -2147024883;
        }
      }
      else
      {
        v9 = -2147024882;
      }
      tip2::vector_nothrow<unsigned int>::clear((__int64)pvData);
      return v9;
    }
  }
  return result;
}
