/*
 * XREFs of HUBHTX_SendInterruptTransferComplete
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     HUBSM_AddEvent
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBHTX_SendInterruptTransferComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v6; // ebx
  int v7; // ebp
  PVOID *v8; // rsi
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  char v12[4]; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  char v14[4]; // [rsp+30h] [rbp-28h]

  v4 = *(unsigned __int16 *)(a4 + 1028);
  v6 = *(_DWORD *)(a3 + 8);
  v7 = *(_DWORD *)(a4 + 996);
  *(_WORD *)(a4 + 1146) = v4;
  *(_DWORD *)(a4 + 1152) = 8 * v4;
  *(_QWORD *)(a4 + 1160) = *(_QWORD *)(a4 + 1136);
  if ( v6 < 0 )
  {
    v8 = (PVOID *)(a4 + 2536);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = v7;
      *(_DWORD *)v12 = v6;
      WPP_RECORDER_SF_dD(
        *v8,
        2u,
        3u,
        0x1Du,
        &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
        *(_DWORD *)v12,
        *(_DWORD *)v14);
    }
    if ( v6 != -1073741536 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = v7;
        LODWORD(v11) = v6;
        WPP_RECORDER_SF_dD(*v8, 2u, 3u, 0x1Eu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, v11, v13);
      }
      if ( (*(_DWORD *)(a4 + 2608) & 4) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierInterruptTransferFailure", a4 + 1280);
      }
      *(_DWORD *)(a4 + 2612) = 1073872898;
      if ( (byte_14006FD12 & 2) != 0 )
      {
        LODWORD(v13) = v6;
        LODWORD(v11) = v7;
        LODWORD(MessageGuid) = 0;
        McTemplateK0pqqq_EtwWriteTransfer(
          a1,
          &USBHUB3_ETW_EVENT_PORT_INTERRUPT_TRANSFER_ERROR,
          (const GUID *)(a4 + 2428),
          *(_QWORD *)(a4 + 248),
          MessageGuid,
          v11,
          v13);
      }
    }
  }
  return HUBSM_AddEvent(a4 + 1280, ((v6 >> 31) & 0xFFFFFFFC) + 2034);
}
