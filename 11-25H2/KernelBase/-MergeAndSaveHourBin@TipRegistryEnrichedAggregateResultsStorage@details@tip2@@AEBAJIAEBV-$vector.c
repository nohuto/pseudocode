/*
 * XREFs of ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484
 * Callers:
 *     ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173398 (-MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV-$vector_nothrow.c)
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z @ 0x1801722AC (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x1801726EC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801731AC (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x18017321C (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEBGAEAV-$vector_noth.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x18017362C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 *     ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x180175D7C (-SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV-$vector_nothrow@V-$unique_ptr@UAppSessionEn.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801760A0 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x180176AC4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSaveHourBin(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5)
{
  unsigned __int16 (*v9)[11]; // r8
  __int64 v10; // r9
  __int64 result; // rax
  int HourBin; // ebx
  __int128 v13; // xmm0
  int v14; // eax
  int v15; // eax
  unsigned __int16 *v16; // r8
  HKEY v17; // rcx
  LSTATUS v18; // eax
  BYTE *lpData; // [rsp+20h] [rbp-61h]
  BYTE *v20[2]; // [rsp+30h] [rbp-51h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-41h]
  _QWORD v22[3]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-21h] BYREF
  __int128 v24; // [rsp+70h] [rbp-11h] BYREF
  WCHAR ValueName[8]; // [rsp+80h] [rbp-1h] BYREF
  int v26; // [rsp+90h] [rbp+Fh]
  __int16 v27; // [rsp+94h] [rbp+13h]

  tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("MergeAndSaveHourBin for hourBin = %u", a2);
  v26 = 0;
  v27 = 0;
  *(_OWORD *)ValueName = 0LL;
  result = tip2::details::HourBinToValueName((tip2::details *)a2, ValueName, v9, v10, (__int64)lpData);
  if ( (int)result >= 0 )
  {
    memset(v22, 0, sizeof(v22));
    HourBin = tip2::details::TipRegistryEnrichedAggregateResultsStorage::LoadHourBin(
                (__int64)this,
                ValueName,
                (__int64)v22);
    if ( HourBin >= 0 )
    {
      if ( *((_BYTE *)this + 425) )
        v23 = *(_OWORD *)((char *)this + 408);
      else
        v23 = 0LL;
      v13 = v23;
      *(_QWORD *)&v23 = 0LL;
      v24 = v13;
      v14 = tip2::details::EnsureAppSession((__int64)v22, (__int64)&v24, &v23);
      if ( v14 < 0 || (v14 = tip2::details::MergeReportsForHourBin(a2, a3, a4, a5, v23 + 16), v14 < 0) )
      {
        HourBin = v14;
      }
      else
      {
        v20[0] = 0LL;
        v20[1] = 0LL;
        *(_QWORD *)cbData = 0LL;
        v15 = tip2::details::SerializeEnrichedAggregateBin(v22, v20);
        HourBin = v15;
        if ( v15 >= 0 )
        {
          if ( v15 == 1 )
          {
            HourBin = tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(this, a2, v16);
          }
          else
          {
            v17 = (HKEY)*((_QWORD *)this + 3);
            if ( v17 && *(_QWORD *)cbData )
            {
              v18 = RegSetValueExW(v17, ValueName, 0, 3u, v20[0], cbData[0]);
              HourBin = v18;
              if ( v18 > 0 )
                HourBin = (unsigned __int16)v18 | 0x80070000;
            }
            else
            {
              HourBin = -2147024809;
            }
          }
        }
        tip2::vector_nothrow<unsigned int>::clear((__int64)v20);
      }
    }
    tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(v22);
    return (unsigned int)HourBin;
  }
  return result;
}
