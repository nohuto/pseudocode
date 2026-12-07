/*
 * XREFs of HvpViewMapCOWAndUnsealRange
 * Callers:
 *     HvpAddBin
 *     HvpMarkDirty
 *     HvpSetRangeProtection
 * Callees:
 *     HvpViewMapFindViewForFileOffset
 *     HvpViewMapMakeViewRangeCOWByCaller
 */

__int64 __fastcall HvpViewMapCOWAndUnsealRange(ULONG_PTR a1, int a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  _QWORD *ViewForFileOffset; // rax
  __int64 v7; // r10
  __int64 v8; // rdi
  __int64 result; // rax

  v3 = (unsigned int)(a2 + 4096);
  v4 = v3 + a3;
  while ( v3 < v4 )
  {
    ViewForFileOffset = (_QWORD *)HvpViewMapFindViewForFileOffset(a1, v3);
    v8 = v4;
    if ( v4 >= ViewForFileOffset[6] )
    {
      v8 = ViewForFileOffset[6];
    }
    result = HvpViewMapMakeViewRangeCOWByCaller(a1, ViewForFileOffset, v7, v8);
    if ( (int)result < 0 )
    {
      return result;
    }
    v3 = v8;
  }
  return 0LL;
}
