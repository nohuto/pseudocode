/*
 * XREFs of ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callees:
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z
 */

void __fastcall _DrvPrshtUpdateInfo(struct DRIVEPROPSHEETPAGE *a1)
{
  if ( *((_QWORD *)a1 + 14) )
  {
    _DrvPrshtCreateSizeThread(a1);
    _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
  }
}
