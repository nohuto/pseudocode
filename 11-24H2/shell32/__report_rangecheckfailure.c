/*
 * XREFs of __report_rangecheckfailure @ 0x180236598
 * Callers:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1802015E4 (_lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_--operator().c)
 *     SheChangeDirExW @ 0x180246E20 (SheChangeDirExW.c)
 *     StrTokEx @ 0x1802486AC (StrTokEx.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x180254CC4 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x18025C4E8 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802619D8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180262408 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHChkDskDriveEx @ 0x180266BE4 (SHChkDskDriveEx.c)
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802832F8 (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803091B0 (-DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803426AC (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1803428D8 (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A1CE0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1803A6184 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB000 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     TranscodeCache::Prune @ 0x18050DB8C (TranscodeCache--Prune.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180552808 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563840 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __report_securityfailure @ 0x1802365B4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
