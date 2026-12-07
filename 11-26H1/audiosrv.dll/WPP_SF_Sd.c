/*
 * XREFs of WPP_SF_Sd
 * Callers:
 *     ?GetChannelCount@CAudioSession@@UEAAJPEAI@Z
 *     ?GetChannelVolume@CServerAudioSessionControl@@UEAAJIPEAM@Z
 *     ?GetMute@CAudioSession@@UEAAJPEAH@Z
 *     ?LoadMuteState_old@CMuteSoftware@@AEAAJXZ
 *     ?MmeOnDeviceStateChanged@@YAJPEBGK@Z
 *     ?OnDeviceStateChanged@CMonitorManager@@EEAAJPEBGK@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     ?StateCheckExpired@CAudioSession@@AEAA?AW4StateCheckExpirationResult@1@XZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Sd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, va, 4LL, 0LL);
}
