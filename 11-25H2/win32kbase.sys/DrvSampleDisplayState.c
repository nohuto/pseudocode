/*
 * XREFs of DrvSampleDisplayState
 * Callers:
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115__&DrvSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac__&DrvSampleDisplayState_
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserQueryDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvSampleDisplayState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 result; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  *(_DWORD *)a1 = *(_DWORD *)(*(_QWORD *)(v5 + 1768) + 1573008LL);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(*(_QWORD *)(v5 + 1768) + 1573032LL);
  result = 0LL;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(v5 + 1768) + 1573024LL);
  *(_OWORD *)(a1 + 12) = 0LL;
  return result;
}
