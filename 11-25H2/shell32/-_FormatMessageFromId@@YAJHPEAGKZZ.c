/*
 * XREFs of ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998
 * Callers:
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18005BB54 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18005C174 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x18005C324 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x18005D838 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18019CB8C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x18026234C (-_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x18033F470 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x180385290 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180386A1C (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1803873F4 (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x180388F3C (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180389350 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803C80D4 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1803C8700 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1803C8F98 (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804A8D50 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 _FormatMessageFromId(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  __int64 result; // rax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  Arguments = 0LL;
  if ( LoadStringW(g_hinst, uID, Buffer, 260) || (result = ResultFromKnownLastError(), (int)result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
      return 0LL;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
