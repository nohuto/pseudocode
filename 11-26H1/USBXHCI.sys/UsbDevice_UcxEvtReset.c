/*
 * XREFs of UsbDevice_UcxEvtReset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqL
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 */

__int64 __fastcall UsbDevice_UcxEvtReset(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebp
  __int64 v11; // r8
  int v12; // edx
  USHORT v13; // r9
  __int64 v14; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ecx
  char v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 (__fastcall *v23)(); // rax
  __int64 v24; // rdx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  unsigned int v26; // [rsp+40h] [rbp-78h] BYREF
  _OWORD v27[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v28; // [rsp+68h] [rbp-50h]

  v26 = 0;
  v28 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v27[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v27[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v27);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v27[0] + 1) + 16LL),
         off_1400701A8);
  v5 = v4;
  v6 = *(_QWORD *)(v4 + 8);
  if ( !*(_BYTE *)(v4 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(unsigned __int8 *)(v4 + 143);
      v13 = 77;
      v14 = *(_QWORD *)v4;
      goto LABEL_14;
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  v7 = *(_QWORD *)(v6 + 144);
  v8 = 2LL;
  v9 = *(_QWORD *)(v6 + 136);
  if ( *(_BYTE *)(v9 + 80)
    && ((v24 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 8LL), *(_BYTE *)(v4 + 664)) && *(_DWORD *)(v24 + 1176) == 2
     || *(_DWORD *)(v24 + 1176) == 1) )
  {
    XilDeviceSlot_SendQuerySlotContextInfoRequest((__int64 *)(v9 + 16), v4, 0LL, &v26);
    v10 = v26;
  }
  else
  {
    v10 = *(_DWORD *)(XilCoreUsbDevice_GetDeviceContextBufferVA(v4 + (*(_BYTE *)(v4 + 665) != 0 ? 624LL : 616LL)) + 12) >> 27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqL(*(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL), 4u, v11, 0x4Eu, MessageGuid);
  }
  if ( v10 < 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(unsigned __int8 *)(v5 + 143);
      v13 = 79;
      v6 = *(_QWORD *)(v5 + 8);
      v14 = *(_QWORD *)v5;
LABEL_14:
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v6 + 72),
        4u,
        0xCu,
        v13,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v12,
        v14);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
               WdfDriverGlobals,
               a2,
               0LL);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v5 + 8)) )
  {
    do
    {
      v17 = *(_QWORD *)(v5 + 8 * v8 + 176);
      if ( v17 )
      {
        Endpoint_Disable(v17, 0LL, v16);
      }
      ++v8;
    }
    while ( v8 != 32 );
    *(_DWORD *)(v5 + 160) = 3;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  v18 = *(_QWORD *)(v5 + 8);
  v19 = *(_DWORD *)(v5 + 500);
  v20 = *(_BYTE *)(v5 + 143);
  *(_QWORD *)(v5 + 432) = a2;
  *(_BYTE *)(v5 + 440) = 1;
  v21 = *(_QWORD *)(v18 + 736);
  if ( (v21 & 0x8000) != 0 )
  {
    v22 = v19 & 0xFFFF03FF | 0x2800;
  }
  else
  {
    v22 = v19 & 0xFFFF03FF | 0x4400;
  }
  v23 = UsbDevice_OnResetDisableCompletion;
  if ( (v21 & 0x8000) == 0 )
  {
    v23 = (__int64 (__fastcall *)())&UsbDevice_DeviceResetCompletion;
  }
  *(_QWORD *)(v5 + 504) = v23;
  *(_QWORD *)(v5 + 512) = v5;
  *(_DWORD *)(v5 + 500) = v22;
  *(_BYTE *)(v5 + 503) = v20;
  *(_QWORD *)(v5 + 536) = 0LL;
  *(_QWORD *)(v5 + 544) = 0LL;
  *(_QWORD *)(v5 + 552) = 0LL;
  return Command_SendCommand(v7, v5 + 464);
}
