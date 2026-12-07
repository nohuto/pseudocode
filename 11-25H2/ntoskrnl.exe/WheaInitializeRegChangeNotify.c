/*
 * XREFs of WheaInitializeRegChangeNotify
 * Callers:
 *     WheaInitialize
 *     WheapSetPolicyValue
 * Callees:
 *     NtNotifyChangeMultipleKeys
 */

void WheaInitializeRegChangeNotify()
{
  if ( WheapRegPolicyHandle )
  {
    unk_140EF7FF8 = 0LL;
    WheaRegNotifyWorkItem[0].QuadPart = 0LL;
    unk_140EF7FF0 = WheaRegChangeNotifyCallback;
    if ( NtNotifyChangeMultipleKeys(
           WheapRegPolicyHandle,
           0,
           0LL,
           0LL,
           (PIO_APC_ROUTINE)WheaRegNotifyWorkItem,
           (PVOID)1,
           &WheaRegNotifyIoStatusBlock,
           4u,
           0,
           0LL,
           0,
           1u) < 0 )
    {
      _InterlockedExchange(WheapArmRegNotifyFailed, 1);
    }
  }
}
