/*
 * XREFs of NdisDeregisterPoll
 * Callers:
 *     <none>
 * Callees:
 *     ??_GNdisPoll@@QEAAPEAXI@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     WPP_RECORDER_SF_q
 */

void NdisDeregisterPoll(NDIS_POLL_HANDLE PollHandle)
{
  KIRQL CurrentIrql; // al

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    ndisBugCheckEx(0x2EuLL, 2uLL, CurrentIrql, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_6e9ab13774253042015e4c400df4b426_Traceguids,
      PollHandle);
  }
  NdisPoll::`scalar deleting destructor'((void (**)(void))PollHandle, 0);
  ExFreePoolWithTag(PollHandle, 0);
}
