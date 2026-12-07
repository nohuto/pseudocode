/*
 * XREFs of ?OnDeviceRemoved@AppAudioNotifications@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Changed@AppAudioNotifications@@AEAAJXZ
 */

// attributes: thunk
__int64 __fastcall AppAudioNotifications::OnDeviceRemoved(AppAudioNotifications *this, const unsigned __int16 *a2)
{
  return AppAudioNotifications::Changed(this);
}
