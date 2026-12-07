/*
 * XREFs of TcglibpSetPin
 * Callers:
 *     TcglibSetAdmin1Pin
 *     TcglibSetBandPin
 *     TcglibSetSidPin
 * Callees:
 *     TcglibpSetTableColumnData
 */

__int64 __fastcall TcglibpSetPin(int **a1, __int64 a2, __int64 a3, int *a4)
{
  if ( (unsigned int)*a4 <= 0x20 )
  {
    return TcglibpSetTableColumnData(a1, a2, a3, 3u, (__int64)(a4 + 1), *a4, 15);
  }
  else
  {
    return 3221225485LL;
  }
}
