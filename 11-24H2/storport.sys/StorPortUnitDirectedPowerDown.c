/*
 * XREFs of StorPortUnitDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutAdaptiveD3Engagement
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitDirectedPowerDownRequestD3
 */

void __fastcall StorPortUnitDirectedPowerDown(__int64 Context)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-38h]
  char v7; // [rsp+28h] [rbp-30h]
  char v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]

  if ( RaidUnitCheckAndAcquirePoFx(Context) )
  {
    v4 = *(_QWORD *)(Context + 1872);
    if ( (*(_DWORD *)(v4 + 32) & 0x300) == 0x300 )
    {
      if ( (*(_BYTE *)(Context + 507) & 4) == 0 )
      {
        RaidNotifyPoAboutAdaptiveD3Engagement(Context, v2, v3, v4);
      }
      PoFxCompleteDirectedPowerDown(**(POHANDLE **)(Context + 1872));
    }
    else
    {
      if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
      {
        v5 = *(_QWORD *)(Context + 24);
        v9 = *(_BYTE *)(Context + 106);
        v8 = *(_BYTE *)(Context + 105);
        v7 = *(_BYTE *)(Context + 104);
        v6 = *(_DWORD *)(v5 + 56);
        McTemplateK0pquuutx_EtwWriteTransfer(v5, &EventUnitDirectedPowerDownStart, v3, *(_QWORD *)v4, v6, v7, v8, v9);
      }
      RaidUnitReenablePendingTimer(Context, 0);
      *(_DWORD *)(*(_QWORD *)(Context + 1872) + 32LL) &= ~8u;
      *(_DWORD *)(*(_QWORD *)(Context + 1872) + 32LL) &= ~0x10u;
      if ( *(_DWORD *)(Context + 1040) && (*(_BYTE *)(Context + 505) & 0x40) != 0 )
      {
        *(_BYTE *)(Context + 1862) = 0;
      }
      if ( RaidIsUnitControlSupported(Context, 5) )
      {
        RaidUnitSendPoFxPowerRequiredToMiniport(Context, 0);
      }
      StorPortUnitDirectedPowerDownRequestD3((char *)Context);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1864));
    }
  }
}
