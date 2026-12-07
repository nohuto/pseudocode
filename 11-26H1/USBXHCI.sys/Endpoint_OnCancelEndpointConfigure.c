/*
 * XREFs of Endpoint_OnCancelEndpointConfigure
 * Callers:
 *     ESM_ReconfiguringEndpointAfterStop
 * Callees:
 *     Command_SendCommand
 *     Controller_ReportFatalError
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEsmEvent
 *     WPP_RECORDER_SF_DD
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilEndpoint_AcquireBuffer
 */

void __fastcall Endpoint_OnCancelEndpointConfigure(PVOID *a1)
{
  int v2; // ebx
  __int64 v3; // rbp
  __int64 v4; // rsi
  _BYTE *v5; // rdx
  char v6; // cl
  _OWORD *v7; // rsi
  unsigned int *v8; // rax
  unsigned int v9; // edx
  char v10[8]; // [rsp+28h] [rbp-50h]
  char v11[8]; // [rsp+30h] [rbp-48h]

  v2 = *((_DWORD *)a1 + 40);
  v3 = *((_QWORD *)*a1 + 18);
  v4 = *((_QWORD *)*a1 + 11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      a1[11],
      4u,
      0xDu,
      0x4Au,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *((unsigned __int8 *)a1[2] + 143),
      *((_DWORD *)a1 + 40));
  }
  v5 = a1[2];
  v6 = v5[666];
  if ( (*(_DWORD *)(v4 + 104) & 4) != 0 )
  {
    if ( v6 )
    {
      v7 = (_OWORD *)(XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v5[v5[665] != 0 ? 624LL : 616LL])
                    + ((unsigned __int64)(unsigned int)(v2 - 1) << 6)
                    + 64);
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (unsigned int *)a1[36];
    if ( v8 )
    {
      goto LABEL_7;
    }
    v9 = 2112;
  }
  else
  {
    if ( v6 )
    {
      v7 = (_OWORD *)(XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v5[v5[665] != 0 ? 624LL : 616LL])
                    + 32LL * (unsigned int)(v2 - 1)
                    + 32);
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (unsigned int *)a1[36];
    if ( v8 )
    {
      goto LABEL_7;
    }
    v9 = 1056;
  }
  v8 = XilEndpoint_AcquireBuffer(a1, v9, a1, 0x32747045u);
  a1[36] = v8;
  if ( v8 )
  {
LABEL_7:
    Endpoint_SetUpConfigureEndpointCommand(
      (__int64)a1,
      1,
      (__int64)Endpoint_OnCancelEndpointConfigureCompletion_EpDropped,
      (__int64)a1,
      (__int64)v8,
      v7,
      0LL,
      a1 + 23);
    Command_SendCommand(v3, (__int64)(a1 + 23));
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = *((_DWORD *)a1 + 40);
    *(_DWORD *)v10 = *((unsigned __int8 *)a1[2] + 143);
    WPP_RECORDER_SF_DD(
      a1[11],
      2u,
      0xDu,
      0x4Bu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_QWORD *)v10,
      *(_QWORD *)v11);
  }
  Controller_ReportFatalError((__int64)*a1, 2u, 0, 0LL, (__int64)a1[2], (__int64)a1, 0LL);
  _m_prefetchw(a1 + 4);
  if ( (_InterlockedOr((volatile signed __int32 *)a1 + 8, 2u) & 2) == 0 )
  {
    ESM_AddEsmEvent((__int64)a1, 12);
  }
}
