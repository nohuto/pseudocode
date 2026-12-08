/*
 * XREFs of DpiPnpNotifyGdi
 * Callers:
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiFdoIsPostDevice
 */

__int64 __fastcall DpiPnpNotifyGdi(
        struct _DEVICE_OBJECT *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  __int64 v8; // r9
  _QWORD *DeviceExtension; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // r8
  __int128 v15; // [rsp+38h] [rbp-61h] BYREF
  __int128 v16; // [rsp+48h] [rbp-51h]
  _DWORD v17[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v18; // [rsp+68h] [rbp-31h]
  __int128 v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+94h] [rbp-5h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  __int64 v25; // [rsp+A0h] [rbp+7h]

  v8 = a2;
  v15 = 0LL;
  v16 = 0LL;
  if ( a1 )
  {
    if ( !a2 )
    {
      DeviceExtension = a1->DeviceExtension;
      *((_QWORD *)&v15 + 1) = DeviceExtension[19];
      if ( DeviceExtension[2] == 0x274727044LL )
      {
        BYTE12(v16) = *((_BYTE *)DeviceExtension + 4040) >> 7;
        BYTE14(v16) = *((_DWORD *)DeviceExtension + 1030) == 3;
      }
    }
  }
  LODWORD(v15) = 7;
  *(_QWORD *)&v16 = v8;
  BYTE13(v16) = DpiFdoIsPostDevice((__int64)a1);
  HIBYTE(v16) = a5;
  v25 = v10;
  v18 = 0LL;
  v21 = v11;
  v17[0] = 30;
  v17[1] = 72;
  v20 = v11;
  v19 = 0LL;
  v22 = 47;
  v23 = v12;
  v24 = v11;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v17, a4);
  LOBYTE(v13) = 1;
  return SMgrGdiCallout(
           (__int64)&v15,
           a4,
           v13,
           (unsigned __int64)DpiFinishPnPTransitionCallback & -(__int64)(a3 != 0),
           a3,
           a6);
}
