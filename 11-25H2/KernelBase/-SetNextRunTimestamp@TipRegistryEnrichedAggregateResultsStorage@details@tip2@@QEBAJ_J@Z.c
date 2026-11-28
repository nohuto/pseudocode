/*
 * XREFs of ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180175EBC
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608 (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
        HKEY *this,
        unsigned __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  v2 = *(_DWORD *)this;
  if ( *(int *)this < 0 )
  {
    v3 = 220LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v2);
    return v2;
  }
  if ( a2 > 0xD6BF94D5E5LL )
  {
    v2 = -2147024809;
    v3 = 221LL;
    goto LABEL_3;
  }
  result = RegSetValueExW(this[3], L"NextReportTimestamp", 0, 0xBu, (const BYTE *)&Data, 8u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
