/*
 * XREFs of ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     DrvDestroyMDEV
 *     DrvDxgkUpgradeLegacyDpiSettings
 *     GreDrvConnect
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

_ERESOURCE **__fastcall SEMOBJ<19>::SEMOBJ<19>(_ERESOURCE **a1, _ERESOURCE **a2)
{
  _ERESOURCE *v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<19>();
  return a1;
}
