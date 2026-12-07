/*
 * XREFs of ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 * Callers:
 *     ?AcceptInput@CSystemEffectWrapper@@UEAAXKPEBUAPO_CONNECTION_PROPERTY@@@Z
 *     ?AddAuxiliaryInput@CSystemEffectWrapper@@UEAAJKIPEAEPEAUAPO_CONNECTION_DESCRIPTOR@@@Z
 *     ?APOProcess@CSystemEffectWrapper@@UEAAXIPEAPEAUAPO_CONNECTION_PROPERTY@@I0@Z
 *     ?CalcInputFrames@CSystemEffectWrapper@@UEAAII@Z
 *     ?CalcOutputFrames@CSystemEffectWrapper@@UEAAII@Z
 *     ?CreateApoInstance@@YAJPEBGW4APO_TYPE@@U_GUID@@PEAPEAUIAudioProcessingObject@@@Z
 *     ?GetApoNotificationRegistrationInfo2@CSystemEffectWrapper@@UEAAJW4APO_NOTIFICATION_TYPE@@PEAPEAUAPO_NOTIFICATION_DESCRIPTOR@@PEAK@Z
 *     ?GetApoNotificationRegistrationInfo@CSystemEffectWrapper@@UEAAJPEAPEAUAPO_NOTIFICATION_DESCRIPTOR@@PEAK@Z
 *     ?GetControllableSystemEffectsList@CSystemEffectWrapper@@UEAAJPEAPEAUAUDIO_SYSTEMEFFECT@@PEAIPEAX@Z
 *     ?GetEffectsList@CSystemEffectWrapper@@UEAAJPEAPEAU_GUID@@PEAIPEAX@Z
 *     ?GetHeadTracking@CSystemEffectWrapper@@UEAAJPEAH@Z
 *     ?GetInputChannelCount@CSystemEffectWrapper@@UEAAJPEAI@Z
 *     ?GetLatency@CSystemEffectWrapper@@UEAAJPEA_J@Z
 *     ?GetPreferredInputFormat@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CSystemEffectWrapper@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?HandleNotification@CSystemEffectWrapper@@UEAAXPEAUAPO_NOTIFICATION@@@Z
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?Initialize@CSystemEffectWrapper@@UEAAJIPEAE@Z
 *     ?IsInputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?IsInputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?IsOutputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?LockForProcess@CSystemEffectWrapper@@UEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 *     ?NDRelease@CSystemEffectWrapper@@UEAAKXZ
 *     ?QIInternal@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAuxiliaryInput@CSystemEffectWrapper@@UEAAJK@Z
 *     ?Reset@CSystemEffectWrapper@@UEAAJXZ
 *     ?SetAudioSystemEffectState@CSystemEffectWrapper@@UEAAJU_GUID@@W4AUDIO_SYSTEMEFFECT_STATE@@@Z
 *     ?SetHeadTracking@CSystemEffectWrapper@@UEAAJH@Z
 *     ?SetMetadata@CSystemEffectWrapper@@UEAAJPEBUAMBISONICS_PARAMS@@@Z
 *     ?SetRotation@CSystemEffectWrapper@@UEAAJMMMM@Z
 *     ?TryGetCapXAPO@@YAJPEBGW4APO_TYPE@@U_GUID@@PEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects3@@@Z
 *     ?UnlockForProcess@CSystemEffectWrapper@@UEAAJXZ
 * Callees:
 *     ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4APO_TYPE@@U_GUID@@PEBDJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

__int64 __fastcall CollectExceptionData(
        __int64 a1,
        int a2,
        void *a3,
        unsigned int a4,
        __int128 *pvData,
        const unsigned __int16 *a6)
{
  const struct _tlgProvider_t *v10; // rax
  HANDLE CurrentProcess; // rax
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-24h] BYREF
  __int128 v15; // [rsp+50h] [rbp-18h] BYREF

  v10 = AudioDgTelemetryProvider::Provider(a1);
  v15 = *pvData;
  APOTrackAndLogException(v10, a3, a4, (__int64)&v15, a6, a2);
  pcbData = 4;
  pdwType[0] = 0;
  LODWORD(pvData) = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
         L"PreventAudioDGCrashOrReportOnAPOException",
         0x18u,
         pdwType,
         &pvData,
         &pcbData)
    || !(_DWORD)pvData )
  {
    RtlReportException(*(PEXCEPTION_RECORD *)a1, *(PCONTEXT *)(a1 + 8), 2u);
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, 0xC8u);
  }
  return 1LL;
}
