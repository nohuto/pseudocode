/*
 * XREFs of HUBCONNECTOR_MapHubPorts
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     HUBCONNECTOR_MapExternalHubPorts
 *     HUBCONNECTOR_MapIntegratedHubPorts
 *     HUBCONNECTOR_MapRootHubPorts
 *     HUBCONNECTOR_RegisterPort
 *     HUBCONNECTOR_UnMapHubPorts
 *     WPP_RECORDER_SF_d
 */

void __fastcall HUBCONNECTOR_MapHubPorts(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int128 v5; // xmm0
  int v6; // edx
  __int64 v7; // rcx

  if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 )
  {
    v2 = a1 + 2376;
    v3 = *(_QWORD *)(a1 + 2376);
    v4 = v3 - 248;
    if ( a1 + 2376 == v3 )
    {
      return;
    }
    while ( 1 )
    {
      if ( (*(_BYTE *)(v4 + 204) & 5) == 5 )
      {
        v5 = *(_OWORD *)(v4 + 1352);
        *(_DWORD *)(v4 + 1368) = 2;
        *(_OWORD *)(v4 + 1372) = v5;
        *(_QWORD *)(v4 + 1416) = (*(_DWORD *)(v4 + 1380) & 0x7F8000 | (unsigned __int64)(HIWORD(*(_DWORD *)(v4 + 1380)) & 0x7F80)) >> 7;
        v6 = HUBCONNECTOR_RegisterPort(v4);
        if ( v6 < 0 )
        {
          break;
        }
      }
      v7 = *(_QWORD *)(v4 + 248);
      v4 = v7 - 248;
      if ( v2 == v7 )
      {
        return;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2536), 2u, 6u, 0x1Bu, &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids, v6);
    }
    HUBCONNECTOR_UnMapHubPorts((_WORD *)a1);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 40), 0xFFFBFFFF);
  }
  if ( *(_BYTE *)(a1 + 240) )
  {
    if ( *(_WORD *)(a1 + 296) )
    {
      HUBCONNECTOR_MapIntegratedHubPorts(a1);
    }
    else
    {
      HUBCONNECTOR_MapExternalHubPorts(a1);
    }
  }
  else
  {
    HUBCONNECTOR_MapRootHubPorts(a1);
  }
}
