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
 *     WPP_RECORDER_SF_dd
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilEndpoint_AcquireBuffer
 */

void __fastcall Endpoint_OnResetEndpointConfigure(void **a1)
{
  void *v2; // rdx
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rbp
  _BYTE *v6; // rdx
  __int64 DeviceContextBufferVA; // rax
  int v8; // r8d
  _OWORD *v9; // rbx
  unsigned int v10; // edx
  unsigned int *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 DequeuePointer; // rax
  __int64 v14; // rax
  int v15; // r8d
  int v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1[38];
  v3 = *((_QWORD *)*a1 + 18);
  v4 = *((_QWORD *)*a1 + 11);
  v22 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_140070F00);
  v6 = a1[2];
  if ( (*(_DWORD *)(v4 + 104) & 4) != 0 )
  {
    if ( v6[666] )
    {
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v6[v6[665] != 0 ? 624LL : 616LL]);
      v9 = (_OWORD *)(DeviceContextBufferVA + (((unsigned int)(v8 - 1) + 1LL) << 6));
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 2112;
  }
  else
  {
    if ( v6[666] )
    {
      v14 = XilCoreUsbDevice_GetDeviceContextBufferVA((__int64)&v6[v6[665] != 0 ? 624LL : 616LL]);
      v9 = (_OWORD *)(v14 + 32 * ((unsigned int)(v15 - 1) + 1LL));
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 1056;
  }
  v11 = XilEndpoint_AcquireBuffer(a1, v10, a1, 0x32747045u);
  *(_QWORD *)(v5 + 8) = v11;
  if ( v11 )
  {
    if ( *((_BYTE *)a1 + 41) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *((_DWORD *)a1 + 40);
        v17 = *((unsigned __int8 *)a1[2] + 143);
        WPP_RECORDER_SF_dd(a1[11], 4u, 0xDu, 0x33u, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v17, v20);
      }
      v12 = v5 + 16;
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        1,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion_EpDropped,
        v5,
        *(_QWORD *)(v5 + 8),
        v9,
        0LL,
        (void *)(v5 + 16));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = *((_DWORD *)a1 + 40);
        v18 = *((unsigned __int8 *)a1[2] + 143);
        WPP_RECORDER_SF_dd(a1[11], 4u, 0xDu, 0x34u, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v18, v21);
      }
      v12 = v5 + 16;
      Endpoint_SetUpConfigureEndpointCommand(
        (__int64)a1,
        2,
        (__int64)Endpoint_OnResetEndpointConfigureCompletion,
        v5,
        *(_QWORD *)(v5 + 8),
        v9,
        &v22,
        (void *)(v5 + 16));
      Endpoint_InitializeTransferRing((__int64 *)a1, 0);
      if ( *((_BYTE *)a1 + 41) )
      {
        DequeuePointer = *(_QWORD *)(*((_QWORD *)a1[19] + 4) + 24LL);
      }
      else
      {
        DequeuePointer = TR_GetDequeuePointer((__int64)a1[12]);
      }
      *(_QWORD *)(v22 + 8) = DequeuePointer;
    }
    Command_SendCommand(v3, v12);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *((_DWORD *)a1 + 40);
      v16 = *((unsigned __int8 *)a1[2] + 143);
      WPP_RECORDER_SF_dd(a1[11], 2u, 0xDu, 0x32u, (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids, v16, v19);
    }
    *((_DWORD *)a1 + 78) = -1073741670;
    ESM_AddEsmEvent((__int64)a1, 102);
  }
}
