/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 * Callers:
 *     ?AllocateAudioVolumeNotificationData2@@YAJIPEAPEAUAUDIO_VOLUME_NOTIFICATION_DATA2@@@Z
 *     ?ConfigureAPOInterfaces@CPipeInstance@@AEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CopyAudioVolumeNotificationData@@YAJPEAUAPO_NOTIFICATION@@PEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?CopyAudioVolumeNotificationDataFromBlock@@YAJPEAUAPO_NOTIFICATION@@PEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 *     ?erase@?$VectorHandleContainerBase@_K@wil@@IEAAXPEAUMapping@12@@Z
 *     ?GetAudioVolumeNotificationData@@YAJPEAUIMMDevice@@PEAPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?GetMeteringData@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_METER_DATA@@I@Z
 *     ?GetModuleVersion@@YAXPEBGPEAPEAG@Z
 *     ?insert@?$VectorHandleContainerBase@_K@wil@@IEAAJPEAUMapping@12@_K1@Z
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SerializeDeviceGraphs@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAPEAEPEAI@Z
 *     MIDL_user_allocate
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// attributes: thunk
void *__fastcall operator new[](__int64 a1, const struct std::nothrow_t *a2)
{
  return operator new(a1, a2);
}
