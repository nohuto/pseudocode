/*
 * XREFs of ?IsHighContrast@@YAHXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z
 *     ?GetCopyEngineBackgroundColor@@YAKXZ
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 *     s_OnDrawItemHelper
 *     s_SetDwmAttributes
 * Callees:
 *     __security_check_cookie
 */

__int64 IsHighContrast(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    return v3 & 1;
  }
  return v0;
}
