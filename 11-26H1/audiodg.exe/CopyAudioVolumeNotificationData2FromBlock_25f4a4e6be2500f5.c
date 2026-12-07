/*
 * XREFs of ?CopyAudioVolumeNotificationData2FromBlock@@YAJPEAUAPO_NOTIFICATION@@PEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 * Callers:
 *     ?OnNotifyVolume2@CAPOEndpointNotificationsHandler@@AEAAJPEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 * Callees:
 *     ?AllocateAudioVolumeNotificationData2@@YAJIPEAPEAUAUDIO_VOLUME_NOTIFICATION_DATA2@@@Z
 *     ?CopyNotificationDataFromBlock@@YAXPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@PEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CopyAudioVolumeNotificationData2FromBlock(
        struct AUDIO_VOLUME_NOTIFICATION_DATA2 **a1,
        struct AUDIO_VOLUME_NOTIFICATION_BLOCK *a2)
{
  __int64 v2; // rbp
  struct AUDIO_VOLUME_NOTIFICATION_DATA ***v3; // rdi
  int AudioVolumeNotificationData2; // eax
  unsigned int v6; // ebx
  __int64 v8; // r8
  char *i; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((unsigned int *)a2 + 12);
  v3 = (struct AUDIO_VOLUME_NOTIFICATION_DATA ***)(a1 + 2);
  AudioVolumeNotificationData2 = AllocateAudioVolumeNotificationData2(*((_DWORD *)a2 + 12), a1 + 2);
  v6 = AudioVolumeNotificationData2;
  if ( AudioVolumeNotificationData2 >= 0 )
  {
    CopyNotificationDataFromBlock(**v3, a2);
    v8 = 0LL;
    *((_DWORD *)*v3 + 2) = *((_DWORD *)a2 + 13);
    *((_DWORD *)*v3 + 3) = *((_DWORD *)a2 + 14);
    *((_DWORD *)*v3 + 4) = *((_DWORD *)a2 + 15);
    *((_DWORD *)*v3 + 5) = *((_DWORD *)a2 + 16);
    *((_DWORD *)*v3 + 6) = *((_DWORD *)a2 + 17);
    *((_DWORD *)*v3 + 7) = *((_DWORD *)a2 + 18);
    for ( i = (char *)a2 + 4 * v2 + *((unsigned int *)a2 + 19);
          (unsigned int)v8 < (unsigned int)v2;
          v8 = (unsigned int)(v8 + 1) )
    {
      *((_DWORD *)*v3 + v8 + 8) = *(_DWORD *)&i[4 * v8 + 80];
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghostobject.cpp",
      (const char *)(unsigned int)AudioVolumeNotificationData2);
    return v6;
  }
}
