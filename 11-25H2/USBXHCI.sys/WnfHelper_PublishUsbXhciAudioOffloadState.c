/*
 * XREFs of WnfHelper_PublishUsbXhciAudioOffloadState
 * Callers:
 *     Controller_AudioOffloadWnfStateUpdateWorker
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WnfHelper_PublishUsbXhciAudioOffloadState(char a1)
{
  char Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = a1;
  return ZwUpdateWnfStateData(&WNF_USB_XHCI_AUDIO_OFFLOAD_STATE, &Buffer, 1u, 0LL, 0LL, 0, 0);
}
