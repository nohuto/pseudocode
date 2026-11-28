/*
 * XREFs of ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z @ 0x1801722AC
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180173CD4 (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801731AC (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::DeleteHourBin(
        tip2::details::TipRegistryEnrichedAggregateResultsStorage *this,
        unsigned int a2,
        unsigned __int16 *a3)
{
  LSTATUS result; // eax
  WCHAR ValueName[8]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  __int16 v7; // [rsp+34h] [rbp-14h]

  if ( !*((_QWORD *)this + 3) )
    return -2147024809;
  v6 = 0;
  v7 = 0;
  *(_OWORD *)ValueName = 0LL;
  result = tip2::details::HourBinToValueName((tip2::details *)a2, (unsigned int)ValueName, (unsigned __int16 (*)[11])a3);
  if ( result >= 0 )
  {
    result = RegDeleteValueW(*((HKEY *)this + 3), ValueName);
    if ( (result & 0xFFFFFFFD) != 0 )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
