/*
 * XREFs of ?OnSessionDisconnected@AppAudioNotifications@@UEAAJW4AudioSessionDisconnectReason@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Changed@AppAudioNotifications@@AEAAJXZ
 *     ?OnStateChanged@AppAudioNotifications@@UEAAJW4_AudioSessionState@@@Z
 */

__int64 __fastcall AppAudioNotifications::OnSessionDisconnected(
        AppAudioNotifications *this,
        enum AudioSessionDisconnectReason a2)
{
  AppAudioNotifications::OnStateChanged(this, AudioSessionStateExpired);
  return AppAudioNotifications::Changed((AppAudioNotifications *)((char *)this - 16));
}
