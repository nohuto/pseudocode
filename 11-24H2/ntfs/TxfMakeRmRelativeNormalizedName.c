/*
 * XREFs of TxfMakeRmRelativeNormalizedName @ 0x140037CD0
 * Callers:
 *     TxfCompareNameForTxfLogging @ 0x1401036C0 (TxfCompareNameForTxfLogging.c)
 *     TxfComputeFileIdentityLength @ 0x140113CFC (TxfComputeFileIdentityLength.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9F68 (TxfAddFileIdentityToLogRec.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC114 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC740 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x14028B634 (TxfDoWriteFileLogging.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 result; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6; // r9

  result = *a2;
  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6248LL) )
  {
    result -= 2;
    *(_WORD *)a3 = result;
    *(_WORD *)(a3 + 2) = result;
    v4 = *((_QWORD *)a2 + 1) + 2LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 96);
    v6 = *(_WORD *)(v5 + 656);
    if ( result <= v6 )
    {
      v4 = 0LL;
      *(_DWORD *)a3 = 0;
    }
    else
    {
      result = result - v6 - 2;
      *(_WORD *)a3 = result;
      *(_WORD *)(a3 + 2) = result;
      v4 = *(unsigned __int16 *)(v5 + 656) + *((_QWORD *)a2 + 1) + 2LL;
    }
  }
  *(_QWORD *)(a3 + 8) = v4;
  return result;
}
