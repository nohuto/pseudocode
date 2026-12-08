/*
 * XREFs of ?AdjustDesktopScaleFactorForOverride@Win81@@YAKKUtagSIZE@@H@Z
 * Callers:
 *     ?FillOverridesAndAdjustedScaleFactor@Win81@@YAXIHPEAU_DPI_INFORMATION@@@Z
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?AdjustScaleFactorForOverride@Win81@@YAKKHUtagSIZE@@PEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall Win81::AdjustDesktopScaleFactorForOverride(
        Win81 *this,
        __int64 a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  unsigned __int32 cx; // edi
  unsigned int v6; // esi

  cx = a3.cx;
  v6 = (unsigned int)this;
  if ( (unsigned int)(a3.cx + 4) > 8 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 464;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(Override >= MIN_DESKTOPDPIOVERRIDE) && (Override <= MAX_DESKTOPDPIOVERRIDE)",
      464LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return Win81::AdjustScaleFactorForOverride((Win81 *)v6, cx, a2, a4);
}
