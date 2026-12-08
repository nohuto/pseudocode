/*
 * XREFs of KiValidateTriageDumpDataArray
 * Callers:
 *     IopLiveDumpAddTriageDumpData
 *     KeAddTriageDumpDataBlock
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiIsAddressRangeValid
 */

bool __fastcall KiValidateTriageDumpDataArray(PKTRIAGE_DUMP_DATA_ARRAY a1, __int64 a2, unsigned int a3)
{
  ULONG v5; // edi
  ULONG NumBlocksTotal; // eax
  unsigned __int64 v7; // rdx
  ULONG i; // ecx
  SIZE_T Size; // rdx

  v5 = 0;
  if ( !KiIsAddressRangeValid((__int64)a1, 48LL) )
  {
    return 0;
  }
  NumBlocksTotal = a1->NumBlocksTotal;
  if ( a1->NumBlocksUsed > NumBlocksTotal )
  {
    return 0;
  }
  v7 = 16LL * NumBlocksTotal;
  if ( v7 > 0xFFFFFFFF
    || (int)v7 + 48 < (unsigned int)v7
    || !KiIsAddressRangeValid((__int64)a1->Blocks, v7)
    || !KiIsAddressRangeValid((__int64)a1->List.Flink, 16LL)
    || !KiIsAddressRangeValid((__int64)a1->List.Blink, 16LL)
    || (PKTRIAGE_DUMP_DATA_ARRAY)a1->List.Flink->Blink != a1
    || a1->List.Blink->Flink != (struct _LIST_ENTRY *)a1
    || a3 && a1->MaxDataSize > a3 )
  {
    return 0;
  }
  for ( i = 0; i < a1->NumBlocksUsed; ++i )
  {
    Size = a1->Blocks[i].Size;
    if ( Size > 0xFFFFFFFF || (unsigned int)Size + v5 < v5 )
    {
      return 0;
    }
    v5 += Size;
  }
  return a1->DataSize == v5 && v5 <= a1->MaxDataSize;
}
