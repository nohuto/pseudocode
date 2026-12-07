/*
 * XREFs of GreUpdateSharedDevCaps
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()
 *     InitVideo
 * Callees:
 *     ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 */

__int64 __fastcall GreUpdateSharedDevCaps(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  vGetDeviceCaps((struct PDEVOBJ *)&v6, *(struct _DEVCAPS **)(*(_QWORD *)(SessionState + 88) + 1760LL));
  return 1LL;
}
