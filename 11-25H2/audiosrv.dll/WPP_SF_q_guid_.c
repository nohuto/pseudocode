/*
 * XREFs of WPP_SF_q_guid_
 * Callers:
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_q_guid_(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v6; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
           71LL,
           va,
           8LL,
           v6,
           16LL,
           0LL);
}
