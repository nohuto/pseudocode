/*
 * XREFs of ?_FormatMessageFromId@@YAJHPEAGKZZ
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

int _FormatMessageFromId(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  int result; // eax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  Arguments = 0LL;
  if ( LoadStringW(g_hinst, uID, Buffer, 260) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
