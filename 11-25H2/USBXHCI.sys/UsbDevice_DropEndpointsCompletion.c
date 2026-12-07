/*
 * XREFs of UsbDevice_DropEndpointsCompletion
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 *     WPP_RECORDER_SF_dq
 */

void __fastcall UsbDevice_DropEndpointsCompletion(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  int v5; // edx
  USHORT v6; // r9
  unsigned int v7; // edi

  v4 = *(_QWORD **)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = *((unsigned __int8 *)v4 + 143);
      v6 = 92;
LABEL_9:
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72LL),
        4u,
        0xCu,
        v6,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v5,
        *v4);
      goto LABEL_10;
    }
    goto LABEL_10;
  }
  v7 = 1;
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = *(unsigned __int8 *)(a1 + 61);
      v6 = 94;
      goto LABEL_9;
    }
LABEL_10:
    UsbDevice_SetConfigureRequestStatus((__int64)v4, -1073741823);
    v7 = 2;
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v4[1] + 72LL),
      4u,
      0xCu,
      0x5Du,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v4);
  }
LABEL_11:
  UsbDevice_QueueConfigureEndpointEvent((__int64)v4, v7, a3, a4);
}
