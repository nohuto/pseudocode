/*
 * XREFs of ExpressBridgePcInterruptRoutine
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine
 *     ExpressRootPortInterruptRoutine
 *     ExpressRootPortMessageRoutine
 * Callees:
 *     ExpressBridgeFindPcTriggeredDevice
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline
 *     PciEtwLogWriteEx
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  __int64 **v7; // rdi
  __int64 PcTriggeredDevice; // rbp
  __int64 RemlockSize; // [rsp+20h] [rbp-28h]

  v4 = PcieDpcEnabled == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = (__int64 **)(a1 + 8);
        if ( ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80) != 0
           || (TestOscOverride & 8) != 0)
          && ((*(_DWORD *)(*(_QWORD *)(**v7 + 136) + 72LL) & 0x80) != 0
           || (PciSystemWideHackFlags & 0x80) != 0
           || (TestOscOverride & 0x80) != 0) )
        {
          if ( byte_1400449E0 )
          {
            PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(**v7);
            if ( PcTriggeredDevice )
            {
              *a2 = 1;
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2464), 0, 0) & 8) == 0 )
              {
                if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline()
                  && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(**v7 + 32), 0LL, File, 1u, 0x20u) < 0 )
                {
                  LODWORD(RemlockSize) = *(_DWORD *)(**v7 + 292);
                  PciEtwLogWriteEx(
                    2,
                    1uLL,
                    0LL,
                    L"DPC: Switch Port (0x%x) has been deleted, will not handle DPC event.",
                    RemlockSize);
                }
                else if ( _InterlockedExchange((volatile __int32 *)(a1 + 2520), 1) )
                {
                  if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
                  {
                    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(**v7 + 32), 0LL, 0x20u);
                  }
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)(**v7 + 736), 0x4000000000uLL);
                  _InterlockedOr((volatile signed __int32 *)(a1 + 2464), 8u);
                  *a3 = 1;
                  *(_QWORD *)(a1 + 2536) = PcTriggeredDevice;
                  *(_QWORD *)(a1 + 2528) = a1;
                  ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a1 + 2504), &SpinLock);
                }
              }
            }
          }
        }
      }
    }
  }
}
