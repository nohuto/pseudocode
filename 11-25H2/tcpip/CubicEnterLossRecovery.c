/*
 * XREFs of CubicEnterLossRecovery @ 0x140101260
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1400ACFF8 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     ChangeHystartState @ 0x1400B5740 (ChangeHystartState.c)
 *     OnSsThresh @ 0x140101308 (OnSsThresh.c)
 */

__int64 __fastcall CubicEnterLossRecovery(
        __int64 a1,
        int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v9; // esi
  unsigned int v12; // esi

  v9 = a7;
  if ( a4 - a5 > 0 )
  {
    ChangeHystartState(a1, 2, *a2, *a3);
    OnSsThresh(a1, (unsigned int)*a2, a6, 0LL);
    if ( a7 >= 0xA )
      v9 = 10;
    v12 = a6 * v9;
    if ( v12 <= 7 * *a2 / 0xAu )
      v12 = 7 * *a2 / 0xAu;
    *a2 = v12;
    *a3 = v12;
    if ( !a8 )
      *a2 += 3 * a6;
  }
  return 0LL;
}
