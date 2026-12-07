/*
 * XREFs of ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 * Callers:
 *     ?GetChannelsPeakValues@CMeterSoftware@@UEAAJIPEAM@Z
 *     ?GetPeakValue@CMeterSoftware@@UEAAJPEAM@Z
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?InitializeAPOs@CMeterSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CMuteSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs_old@CMuteSoftware@@QEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs_old@CVolumeSoftware@@QEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?NotifyAudioDGTerminated@CMeterSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CMuteSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CVolumeSoftware@@UEAAXXZ
 *     ?ProviderFinalRelease@CMeterHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CMeterSoftware@@UEAAXXZ
 *     ?ProviderFinalRelease@CMuteHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CMuteSoftware@@UEAAXXZ
 *     ?ProviderFinalRelease@CVolumeHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CVolumeSoftware@@UEAAXXZ
 *     ?SetMuteValue@CMuteSoftware@@UEAAJH@Z
 *     ?Shutdown@CMonitorManager@@QEAAXXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CComPtrBase<IPart>::Release(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
