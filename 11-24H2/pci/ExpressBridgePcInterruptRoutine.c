/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x140006E8C
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x14001A140 (ExpressRootPortInterruptRoutine.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x14002D540 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 * Callees:
 *     PciEtwLogWriteEx @ 0x1400214DC (PciEtwLogWriteEx.c)
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline @ 0x1400242E0 (Feature_3167895864__private_IsEnabledDeviceUsageNoInline.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14002D2E0 (ExpressBridgeFindPcTriggeredDevice.c)
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  _BYTE *v5; // r14
  struct _IO_REMOVE_LOCK ***v7; // rdi
  __int64 PcTriggeredDevice; // rbp
  __int64 RemlockSize; // [rsp+20h] [rbp-28h]

  v4 = PcieDpcEnabled == 0;
  v5 = a2;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = (struct _IO_REMOVE_LOCK ***)(a1 + 8);
        LOBYTE(a2) = 0x80;
        if ( ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80) != 0
           || (TestOscOverride & 8) != 0)
          && ((*(_DWORD *)(*(_QWORD *)&(**v7)[4].Common.RemoveEvent.Header.Lock + 72LL) & 0x80) != 0
           || (PciSystemWideHackFlags & 0x80) != 0
           || (TestOscOverride & 0x80) != 0) )
        {
          if ( byte_1400449E0 )
          {
            PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(**v7, a2);
            if ( PcTriggeredDevice )
            {
              *v5 = 1;
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2464), 0, 0) & 8) == 0 )
              {
                if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline()
                  && IoAcquireRemoveLockEx(**v7 + 1, 0LL, File, 1u, 0x20u) < 0 )
                {
                  LODWORD(RemlockSize) = (**v7)[9].Common.IoCount;
                  PciEtwLogWriteEx(
                    2LL,
                    1LL,
                    0LL,
                    L"DPC: Switch Port (0x%x) has been deleted, will not handle DPC event.",
                    RemlockSize);
                }
                else if ( _InterlockedExchange((volatile __int32 *)(a1 + 2520), 1) )
                {
                  if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
                    IoReleaseRemoveLockEx(**v7 + 1, 0LL, 0x20u);
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)&(**v7)[23], 0x4000000000uLL);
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
