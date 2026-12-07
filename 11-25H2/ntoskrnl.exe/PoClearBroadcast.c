/*
 * XREFs of PoClearBroadcast
 * Callers:
 *     PnprWakeDevices
 *     PopDirectedDripsDestroyBroadcast
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreePoDeviceNotifyList
 *     PopResumeDeviceIdle
 *     PpmEndHighPerfRequest
 */

void PoClearBroadcast()
{
  _BYTE *v0; // rbx

  v0 = qword_140F0C2D0;
  if ( qword_140F0C2D0 )
  {
    PopResumeDeviceIdle();
    PopCurrentBroadcast = 0LL;
    qword_140F0C2D0 = 0LL;
    IoFreePoDeviceNotifyList(v0 + 48);
    PpmEndHighPerfRequest(2);
    ExFreePoolWithTag(v0, 'ssDP');
  }
}
