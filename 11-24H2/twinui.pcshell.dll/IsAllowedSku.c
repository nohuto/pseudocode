/*
 * XREFs of ?IsAllowedSku@@YA_NXZ
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z
 *     ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     ?IsWindowsServer@@YA_NXZ
 */

char IsAllowedSku(void)
{
  char v0; // bl

  v0 = 0;
  if ( !IsWindowsServer() || !IsActiveSessionCountLimited() )
  {
    return 1;
  }
  return v0;
}
