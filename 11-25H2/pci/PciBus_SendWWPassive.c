/*
 * XREFs of PciBus_SendWWPassive @ 0x140003AD0
 * Callers:
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x140013EA8 (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_SendCancelWW @ 0x140025840 (PciBus_SendCancelWW.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 */

__int64 __fastcall PciBus_SendWWPassive(char *Context)
{
  __int64 v2; // r8
  POWER_STATE v3; // r8d
  __int64 result; // rax
  int v5; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 111),
      4,
      5,
      22,
      (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
      *((_DWORD *)Context + 73));
  v2 = *((_QWORD *)Context + 51);
  Context[424] = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *((_DWORD *)Context + 72) == 3
         && ((*(_BYTE *)(*((_QWORD *)Context + 17) + 72LL) & 4) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || (TestOscOverride & 4) != 0)
         && *((_QWORD *)Context + 18) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_DWORD *)(Context + 388);
  }
  PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 33), 0, v3, PciBus_WaitWakeCompletion, Context, (PIRP *)Context + 52);
  result = PciBus_WakeStateM(Context, 3LL);
  if ( *((_QWORD *)Context + 13) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*((_QWORD *)Context + 13) + 888LL),
        v5,
        5,
        23,
        (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
        (char)Context);
    }
    return PciBus_PowerDereference(*((_QWORD *)Context + 13), 7LL);
  }
  return result;
}
