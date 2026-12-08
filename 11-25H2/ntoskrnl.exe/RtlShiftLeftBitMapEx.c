/*
 * XREFs of RtlShiftLeftBitMapEx
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlClearBitsEx
 *     RtlExtractBitMapEx
 */

void __fastcall RtlShiftLeftBitMapEx(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8

  if ( a2 )
  {
    v2 = *(_QWORD *)a1;
    v3 = 0LL;
    if ( a2 < *(_QWORD *)a1 )
    {
      RtlExtractBitMapEx((_QWORD *)a1, a1, a2, v2 - a2);
      RtlClearBitsEx((_RTL_BITMAP_EX *)a1, *(_QWORD *)a1 - a2, a2);
    }
    else
    {
      LOBYTE(v3) = (v2 & 0x1F) != 0;
      memset_0(*(void **)(a1 + 8), 0, 4 * ((v2 >> 5) + v3));
    }
  }
}
