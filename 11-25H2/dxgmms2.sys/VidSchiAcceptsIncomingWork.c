/*
 * XREFs of VidSchiAcceptsIncomingWork
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     VidSchiWaitForSchedulerEvents
 *     VidSchTerminateAdapter
 * Callees:
 *     <none>
 */

bool __fastcall VidSchiAcceptsIncomingWork(__int64 a1)
{
  return ((*(_DWORD *)(a1 + 368) - 1) & 0xFFFFFFFD) == 0;
}
