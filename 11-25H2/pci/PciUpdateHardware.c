/*
 * XREFs of PciUpdateHardware @ 0x14000A180
 * Callers:
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 * Callees:
 *     PciConnectDevice @ 0x140009728 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 *     ExpressRestoreTphRequesterCapability @ 0x14001D6E0 (ExpressRestoreTphRequesterCapability.c)
 *     PciResetBridge @ 0x1400265A8 (PciResetBridge.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // edx

  PciDisconnectDevice();
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1720) + 16LL))(a1, a1 + 240);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v7 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        v7,
        6,
        10,
        (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        v4);
    }
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u && _bittest64((const signed __int64 *)(a1 + 1712), 0x22u) )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v6 = *(_QWORD *)(a1 + 216);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 2404) )
      ExpressRestoreTphRequesterCapability();
  }
  return (unsigned int)v4;
}
