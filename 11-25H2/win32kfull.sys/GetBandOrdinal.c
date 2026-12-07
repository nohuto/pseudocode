/*
 * XREFs of GetBandOrdinal
 * Callers:
 *     LinkWindow
 *     SetWindowGroupBand
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBandOrdinal(int a1)
{
  __int64 result; // rax
  _DWORD *v2; // rdx

  result = 0LL;
  v2 = &unk_1403735C0;
  do
  {
    if ( *v2 == a1 )
    {
      break;
    }
    result = (unsigned int)(result + 1);
    ++v2;
  }
  while ( (unsigned int)result < 0x12 );
  return result;
}
