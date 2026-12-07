/*
 * XREFs of IsGrepAcquirePublicPFTSemaphoreExSupported
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsGrepAcquirePublicPFTSemaphoreExSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v4)(void); // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 1880LL);
  if ( v4 )
  {
    return v4();
  }
  else
  {
    return 3221225659LL;
  }
}
