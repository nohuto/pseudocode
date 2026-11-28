/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x180019CE8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x18014A960 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     s_SetDwmAttributes @ 0x180167398 (s_SetDwmAttributes.c)
 *     s_OnDrawItemHelper @ 0x180228B90 (s_OnDrawItemHelper.c)
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z @ 0x18028C184 (-DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x18037D184 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803BD39C (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1803C1D28 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x1803C925C (-_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803C985C (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x1803C9978 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803C9BD0 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804AAD48 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1804CF408 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1805AE144 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    return v3 & 1;
  return v0;
}
