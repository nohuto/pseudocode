/*
 * XREFs of PopSetupAudioEventNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupAudioEventNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(&v1, &WNF_SEB_AUDIO_ACTIVITY, 1, 0, (__int64)PopWnfAudioCallback, 0LL);
}
