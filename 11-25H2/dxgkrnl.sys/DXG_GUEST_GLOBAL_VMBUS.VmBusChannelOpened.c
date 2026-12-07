/*
 * XREFs of ?VmBusChannelOpened@DXG_GUEST_GLOBAL_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened(struct VMBCHANNEL__ *a1)
{
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, 0LL, L"DXG_GUEST_GLOBAL_VMBUS::VmBusChannelOpened", (wchar_t *)L"%p", a1);
  }
  return 0LL;
}
