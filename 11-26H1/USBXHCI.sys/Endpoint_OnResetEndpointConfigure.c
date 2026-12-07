/*
 * XREFs of Endpoint_OnResetEndpointConfigure
 * Callers:
 *     ESM_ReconfiguringEndpointOnReset
 * Callees:
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Endpoint_InitializeTransferRing
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEsmEvent
 *     TR_GetDequeuePointer
 *     WPP_RECORDER_SF_DD
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilEndpoint_AcquireBuffer
 */

void __fastcall Endpoint_OnResetEndpointConfigure(void **a1)
{
  void *v2; // rdx
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rax
  _BYTE *v6; // rdx
  __int64 v7; // rsi
  char v8; // al
  __int64 DeviceContextBufferVA; // rax
  int v10; // r8d
  _OWORD *v11; // rbx
  unsigned int v12; // edx
  unsigned int *v13; // rax
  unsigned __int64 DequeuePointer; // rax
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v2 = a1[38];
  v3 = *((_QWORD *)*a1 + 18);
  v4 = *((_QWORD *)*a1 + 11);
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_14006FF00);
  v6 = a1[2];
  v7 = v5;
  v8 = v6[666];
  if ( (*(_DWORD *)(v4 + 104) & 4) != 0 )
  {
    if ( v8 )
    {
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v6[(v6[665] != 0 ? 8 : 0) + 616]);
      v11 = (_OWORD *)(DeviceContextBufferVA + ((unsigned __int64)(unsigned int)(v10 - 1) << 6) + 64);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = 2112;
  }
  else
  {
    if ( v8 )
    {
      v15 = XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v6[v6[665] != 0 ? 624LL : 616LL]);
      v11 = (_OWORD *)(v15 + 32LL * (unsigned int)(v16 - 1) + 32);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = 1056;
  }
  v13 = XilEndpoint_AcquireBuffer(a1, v12, a1, 0x32747045u);
  *(_QWORD *)(v7 + 8) = v13;
  if ( v13 )
  {
    if ( *((_BYTE *)a1 + 41) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          a1[11],
          4u,
          0xDu,
          0x33u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *((unsigned __int8 *)a1[2] + 143),
          *((_DWORD *)a1 + 40));
      }
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        1,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion_EpDropped,
        v7,
        *(_QWORD *)(v7 + 8),
        v11,
        0LL,
        (void *)(v7 + 16));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          a1[11],
          4u,
          0xDu,
          0x34u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *((unsigned __int8 *)a1[2] + 143),
          *((_DWORD *)a1 + 40));
      }
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        2,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion,
        v7,
        *(_QWORD *)(v7 + 8),
        v11,
        &v17,
        (void *)(v7 + 16));
      Endpoint_InitializeTransferRing((__int64)a1, 0);
      if ( *((_BYTE *)a1 + 41) )
      {
        DequeuePointer = *(_QWORD *)(*((_QWORD *)a1[19] + 4) + 24LL);
      }
      else
      {
        DequeuePointer = TR_GetDequeuePointer((__int64)a1[12]);
      }
      *(_QWORD *)(v17 + 8) = DequeuePointer;
    }
    Command_SendCommand(v3, v7 + 16);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        a1[11],
        2u,
        0xDu,
        0x32u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *((unsigned __int8 *)a1[2] + 143),
        *((_DWORD *)a1 + 40));
    }
    *((_DWORD *)a1 + 78) = -1073741670;
    ESM_AddEsmEvent((__int64)a1, 102);
  }
}
