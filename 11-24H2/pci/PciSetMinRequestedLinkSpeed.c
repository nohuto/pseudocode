/*
 * XREFs of PciSetMinRequestedLinkSpeed @ 0x14002F38C
 * Callers:
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciThermalInterfacePassiveCoolingCallback @ 0x140065FF0 (PciThermalInterfacePassiveCoolingCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1400259F4 (WPP_RECORDER_SF_dd_ea_1400259F4.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029D48 (ExpressBridgeSetTargetLinkSpeed.c)
 */

__int64 __fastcall PciSetMinRequestedLinkSpeed(__int64 a1, __int64 a2, _BYTE *a3)
{
  signed int v3; // edi
  signed int v5; // eax
  __int64 v6; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-30h]

  v3 = *(_DWORD *)(a1 + 2428);
  v5 = *(_DWORD *)(a1 + 2424);
  v6 = a2;
  if ( v3 >= v5 )
  {
    v3 = *(_DWORD *)(a1 + 2424);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v9 = *(_QWORD *)(a2 + 880);
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(v9, a2, 6, 15, (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids, v5);
    }
    if ( a3 )
      *a3 = 1;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v8 = *(_QWORD *)(a2 + 880);
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(v8, a2, 6, 14, (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids, v3);
    }
    if ( a3 )
      *a3 = 0;
  }
  v10 = ExpressBridgeSetTargetLinkSpeed(a1, v3);
  v11 = v10;
  if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LODWORD(v13) = v3;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(v6 + 880),
      2u,
      6u,
      0x10u,
      (__int64)&WPP_4f60b8a04bac3b05ae94222e289d6fa5_Traceguids,
      v13,
      v10);
  }
  return v11;
}
