/*
 * XREFs of __report_rangecheckfailure @ 0x180232E48
 * Callers:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x180200208 (_lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_--operator().c)
 *     SheChangeDirExW @ 0x180243740 (SheChangeDirExW.c)
 *     StrTokEx @ 0x180244FCC (StrTokEx.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1802515E4 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180258E08 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x18025E2F8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18025ED28 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x18025FDD4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHChkDskDriveEx @ 0x180263504 (SHChkDskDriveEx.c)
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x18027F498 (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803101D0 (-DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x180349C3C (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x180349E68 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A9B30 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1803ADFD4 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6BE0 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     TranscodeCache::Prune @ 0x18051DFEC (TranscodeCache--Prune.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180562DC8 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180573E00 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __report_securityfailure @ 0x180232E64 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
