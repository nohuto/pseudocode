/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x140167F50
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x140168AB0 (WfpVpnQueueDisconnectWorkItem.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  struct _LOCK_STATE_EX v6[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[18]; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)&v6[0].OldIrql = 0;
  v6[0].Flags = 0;
  memset(v7, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v6);
  byte_14022C610 = 0;
  if ( !byte_14022C611 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_14022C618 < -stru_14022D7A0.QuadPart )
    {
      if ( RoReferenceEx(&dword_14022D7A8) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_14022D7A0.QuadPart + v5), &::Dpc);
        byte_14022C610 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem(v4) )
    {
      v7[0] = 12;
      FwppLogVpnEvent(v7);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v6);
  _InterlockedAdd(&dword_14022D7A8, 0xFFFFFFFE);
}
