/*
 * XREFs of Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Endpoint_Create
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  char v15[8]; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+28h] [rbp-58h]
  char v17[8]; // [rsp+30h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-50h]
  int v19; // [rsp+40h] [rbp-40h] BYREF
  __int16 v20; // [rsp+44h] [rbp-3Ch]
  char v21; // [rsp+46h] [rbp-3Ah]
  __int128 v22; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int128 v24; // [rsp+68h] [rbp-18h]
  __int64 (__fastcall *v25)(__int64, ULONG); // [rsp+78h] [rbp-8h]

  v22 = 0LL;
  LODWORD(v25) = 0;
  v23 = 0LL;
  v19 = 0;
  v24 = 0LL;
  v20 = 0;
  v21 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400701A8);
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140070310);
    v18 = a3;
    v16 = *(unsigned __int8 *)(v11 + 143);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v12 + 72),
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v16,
      v18);
  }
  v19 = 1287;
  v21 = 0;
  v20 = a3;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  *(_QWORD *)&v22 = 56LL;
  *((_QWORD *)&v22 + 1) = Endpoint_UcxEvtEndpointPurge;
  *(_QWORD *)&v23 = Endpoint_UcxEvtEndpointStart;
  *((_QWORD *)&v23 + 1) = Endpoint_UcxEvtEndpointAbort;
  *(_QWORD *)&v24 = Endpoint_UcxEvtEndpointOkToCancelTransfers;
  *((_QWORD *)&v24 + 1) = Endpoint_UcxEvtDefaultEndpointUpdate;
  if ( Controller_IsSecureDevice(v8) )
  {
    v25 = 0LL;
  }
  else
  {
    v25 = Endpoint_UcxEvtEndpointEnableForwardProgress;
  }
  ((void (__fastcall *)(__int64, __int64, __int128 *))qword_140070D50)(UcxDriverGlobals, a4, &v22);
  v9 = Endpoint_Create(a1, a2, a4, (__int64)&v19, 0LL, 0LL, 0LL);
  if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1400701A8);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140070310);
    *(_DWORD *)v17 = v9;
    *(_DWORD *)v15 = *(unsigned __int8 *)(v13 + 143);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v14 + 72),
      2u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_QWORD *)v15,
      *(_QWORD *)v17);
  }
  return (unsigned int)v9;
}
