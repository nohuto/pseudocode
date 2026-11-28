/*
 * XREFs of McTemplateK0pppppn_EtwWriteTransfer @ 0x1400069A0
 * Callers:
 *     Etw_TransferXrbDispatch @ 0x140004200 (Etw_TransferXrbDispatch.c)
 *     Etw_ClassVendorUrbDispatch @ 0x14000502C (Etw_ClassVendorUrbDispatch.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x140005250 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1400056F0 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x140006730 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006BF0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x140008470 (Xrb_ProcessURB.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x14000B1B8 (Etw_GetSetDescriptorUrbDispatch.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x140012A68 (Etw_GetMsFeatureUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x140013D84 (Etw_GetStatusUrbDispatch.c)
 *     Etw_GetConfigurationUrbDispatch @ 0x140022738 (Etw_GetConfigurationUrbDispatch.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x140022834 (Etw_GetInterfaceUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x140022930 (Etw_SetClearFeatureUrbDispatch.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006A60 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 */

__int64 McTemplateK0pppppn_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-59h] BYREF
  va_list v5; // [rsp+40h] [rbp-49h]
  __int64 v6; // [rsp+48h] [rbp-41h]
  va_list v7; // [rsp+50h] [rbp-39h]
  __int64 v8; // [rsp+58h] [rbp-31h]
  va_list v9; // [rsp+60h] [rbp-29h]
  __int64 v10; // [rsp+68h] [rbp-21h]
  va_list v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  va_list v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+90h] [rbp+7h]
  int v16; // [rsp+98h] [rbp+Fh]
  int v17; // [rsp+9Ch] [rbp+13h]
  __int64 v18; // [rsp+D8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+4Fh]
  __int64 v20; // [rsp+E0h] [rbp+57h] BYREF
  va_list va1; // [rsp+E0h] [rbp+57h]
  __int64 v22; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+E8h] [rbp+5Fh]
  __int64 v24; // [rsp+F0h] [rbp+67h] BYREF
  va_list va3; // [rsp+F0h] [rbp+67h]
  __int64 v26; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+F8h] [rbp+6Fh]
  __int64 v28; // [rsp+100h] [rbp+77h]
  __int64 v29; // [rsp+108h] [rbp+7Fh]
  va_list va5; // [rsp+110h] [rbp+87h] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  v28 = va_arg(va5, _QWORD);
  v29 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v8 = 8LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 8LL;
  va_copy(v11, va3);
  va_copy(v13, va4);
  v15 = v29;
  v16 = v28;
  v12 = 8LL;
  v14 = 8LL;
  v17 = 0;
  return McGenEventWrite_EtwWriteTransfer(0LL, a2, a3, 7LL, v4);
}
