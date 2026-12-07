/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 *     ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 *     ?OnDisplayNameChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnGroupingParamChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@U_GUID@@PEBU3@@Z
 *     ?OnIconPathChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@PEBGPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 *     ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?SendSpatialResourceChangeNotification@CAudioStream@@UEAAJK_JI@Z
 *     ?ServiceMain@@YAXKQEAPEAG@Z
 *     _lambda_2904e1e023c7390a1cce4f134e1955f0_::operator()
 *     s_rtgGetDefaultAudioEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(char *a1, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v5; // r8
  signed __int64 v6; // r9
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( v3 && v3 <= 0x7FFFFFFF )
  {
    v5 = 2147483646 - v3;
    v6 = a3 - a1;
    do
    {
      if ( !(v5 + v3) )
      {
        break;
      }
      v7 = *(_WORD *)&a1[v6];
      if ( !v7 )
      {
        break;
      }
      *(_WORD *)a1 = v7;
      a1 += 2;
      --v3;
    }
    while ( v3 );
    v8 = (unsigned __int16 *)(a1 - 2);
    if ( v3 )
    {
      v8 = (unsigned __int16 *)a1;
    }
    *v8 = 0;
    result = 2147942522LL;
    if ( v3 )
    {
      return 0LL;
    }
  }
  else
  {
    result = 2147942487LL;
    if ( v3 )
    {
      *(_WORD *)a1 = 0;
    }
  }
  return result;
}
