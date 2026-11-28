/*
 * XREFs of ExpressBridgeSaveRestoreConfigurationForReset @ 0x140029CEC
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 * Callees:
 *     PciBridgePowerUp @ 0x140004704 (PciBridgePowerUp.c)
 *     PciBridgePowerDown @ 0x1400056D0 (PciBridgePowerDown.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ExpressBridgeSaveRestoreConfigurationForReset(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( a2 )
  {
    PciBridgePowerDown(v3);
    LOBYTE(v4) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 1104LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1040LL),
             v4);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 1104))(*(_QWORD *)(v3 + 1040), 0LL);
    return PciBridgePowerUp(*(_QWORD *)(a1 + 8));
  }
}
