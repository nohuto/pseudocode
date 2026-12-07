/*
 * XREFs of MiLockHotPatchPages
 * Callers:
 *     MiPrepareDriverForHotPatch
 * Callees:
 *     MiLockDriverPageRange
 *     RtlDetermineHotPatchExtent
 */

__int64 __fastcall MiLockHotPatchPages(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5, unsigned int a6)
{
  __int64 v8; // rsi
  __int64 result; // rax
  unsigned int v11[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v11[0] = 0;
  v12 = 0;
  v8 = a4;
  while ( a3 )
  {
    RtlDetermineHotPatchExtent(a5, *(_DWORD *)(a2 + 4LL * a6), 34404, v11, &v12);
    result = MiLockDriverPageRange(a1, v11[0], v12, 1, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    a2 += 4 * v8;
    --a3;
  }
  return 0LL;
}
