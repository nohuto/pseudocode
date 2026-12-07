/*
 * XREFs of KdDecodeDataBlock
 * Callers:
 *     IopLiveDumpCollectPages
 *     KeBugCheck2
 * Callees:
 *     KdCopyDataBlock
 */

unsigned __int64 KdDecodeDataBlock()
{
  unsigned __int64 result; // rax

  if ( KdpDataBlockEncoded )
  {
    result = KdCopyDataBlock(&KdDebuggerDataBlock);
    KdpDataBlockEncoded = 0;
  }
  return result;
}
