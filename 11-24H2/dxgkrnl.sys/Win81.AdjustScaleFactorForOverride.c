/*
 * XREFs of ?AdjustScaleFactorForOverride@Win81@@YAKKHUtagSIZE@@PEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 * Callers:
 *     ?AdjustDesktopScaleFactorForOverride@Win81@@YAKKUtagSIZE@@H@Z
 * Callees:
 *     ?SatisfyMinResolutionBarForScaleIdx@Win81@@YAKHUtagSIZE@@QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall Win81::AdjustScaleFactorForOverride(Win81 *this, __int64 a2, __int64 a3, struct tagSIZE a4)
{
  _DWORD *v4; // rax
  int v6; // esi
  unsigned int i; // edi

  v4 = dword_14010ABA8;
  v6 = a2;
  for ( i = 0; i < 5; ++i )
  {
    if ( (_DWORD)this == *v4 )
    {
      break;
    }
    ++v4;
  }
  if ( i >= 5 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 448;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(UINT)idx < pScaleFactorCollection->NumFactors",
      448LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return Win81::SatisfyMinResolutionBarForScaleIdx(
           (Win81 *)(i + v6),
           a3,
           (struct tagSIZE)a3,
           *(const struct Win81::DPI_SCALE_FACTOR_COLLECTION *const *)&a4);
}
