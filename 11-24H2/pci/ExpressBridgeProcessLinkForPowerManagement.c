/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement @ 0x140078BA4
 * Callers:
 *     PciProcessBus @ 0x140078424 (PciProcessBus.c)
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x140016C14 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x140018DDC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1400521DC (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1400522A8 (ExpressUpdateBaselineVersion.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x14007F448 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x14007F550 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressOverrideLinkPowerManagement @ 0x140082C70 (ExpressOverrideLinkPowerManagement.c)
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  struct _KEVENT *Flink; // rdi
  struct _KEVENT *v4; // rsi
  struct _KEVENT *v5; // rcx
  unsigned int *v6; // rcx
  int v7; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
      return 3221225659LL;
    Flink = **(struct _KEVENT ***)(a1 + 8);
    KeEnterCriticalRegion();
    v4 = Flink + 7;
    KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
    v5 = Flink + 7;
    if ( Flink[6].Header.WaitListHead.Flink )
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100LL) != 0 )
        goto LABEL_7;
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1) >= 0 )
        ExpressUpdateReceiveLaneExitLatency(a1 + 2360);
      if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(a1) )
      {
LABEL_7:
        *(_DWORD *)(a1 + 2492) |= 0x20002u;
        *(_WORD *)(a1 + 2488) = 257;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
        while ( 1 )
        {
          Flink = (struct _KEVENT *)Flink[6].Header.WaitListHead.Flink;
          if ( !Flink )
            break;
          v6 = *(unsigned int **)&Flink[9].Header.Lock;
          if ( v6 && *v6 <= 7 )
          {
            v7 = 163;
            if ( _bittest(&v7, *v6) )
              ExpressPortInitializeLinkPowerManagement(v6, a1 + 2488, a1 + 2489, a1 + 2492);
          }
        }
        KeSetEvent(v4, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, (_BYTE *)(a1 + 2488), (_BYTE *)(a1 + 2489));
        ExpressUpdateBaselineVersion(a1);
      }
      ExpressLinkDisableL0sL1State(a1);
    }
    else
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
  return 0LL;
}
