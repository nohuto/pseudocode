/*
 * XREFs of ?GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV?$optional@_J@std@@@Z @ 0x180172ED8
 * Callers:
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608 (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::GetNextRunTimestamp(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  HKEY v6; // rcx
  LSTATUS ValueW; // eax
  __int128 v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 pvData; // [rsp+68h] [rbp+10h] BYREF

  *(_BYTE *)(a2 + 8) = 0;
  v3 = *(_DWORD *)a1;
  if ( *(int *)a1 < 0 )
  {
    v4 = 195LL;
    goto LABEL_3;
  }
  v6 = *(HKEY *)(a1 + 24);
  pvData = 0LL;
  pcbData = 8;
  ValueW = RegGetValueW(v6, 0LL, L"NextReportTimestamp", 0x40u, 0LL, &pvData, &pcbData);
  v3 = ValueW;
  if ( ValueW != 2 )
  {
    if ( ValueW )
    {
      if ( ValueW > 0 )
        v3 = (unsigned __int16)ValueW | 0x80070000;
      if ( (v3 & 0x80000000) == 0 )
        return v3;
      v4 = 206LL;
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)v3);
      return v3;
    }
    if ( pcbData == 8 && pvData <= 0xD6BF94D5E5LL )
    {
      *(_QWORD *)&v8 = pvData;
      BYTE8(v8) = 1;
      *(_OWORD *)a2 = v8;
    }
    else
    {
      *(_BYTE *)(a2 + 8) = 0;
    }
  }
  return 0LL;
}
