/*
 * XREFs of Controller_RetrievePciData
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_PopulatePciDeviceInformation
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_RetrievePciData(__int64 a1, void *a2, __int64 a3, unsigned __int64 *a4)
{
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  USHORT v11; // r9
  unsigned __int16 v12; // r14
  unsigned int v13; // esi
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v16[8]; // [rsp+28h] [rbp-D8h]
  char v17[8]; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[128]; // [rsp+90h] [rbp-70h] BYREF

  v19 = 0;
  v18 = 0;
  memset(v22, 0, sizeof(v22));
  v20 = 0;
  memset(v21, 0, sizeof(v21));
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, int *, int *))(WdfFunctions_01033 + 648))(
         WdfDriverGlobals,
         a1,
         14LL,
         4LL,
         &v20,
         &v18);
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v8;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0xA6u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v16);
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, unsigned int *, int *))(WdfFunctions_01033 + 648))(
         WdfDriverGlobals,
         a1,
         16LL,
         4LL,
         &v19,
         &v18);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = v19;
    *(_WORD *)v17 = 1;
    v13 = HIWORD(v19);
    LOWORD(MessageGuid) = 64;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, __int64 *, int, _DWORD, _QWORD))(WdfFunctions_01033 + 1048))(
           WdfDriverGlobals,
           a1,
           &GUID_BUS_INTERFACE_STANDARD,
           v21,
           MessageGuid,
           *(_DWORD *)v17,
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v10;
      }
      v11 = 168;
      goto LABEL_7;
    }
    memset(v22, 0, sizeof(v22));
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int16 *, _QWORD, int))v21[7])(v21[1], 0LL, v22, 0LL, 256);
    if ( v9 == 256 )
    {
      Controller_PopulatePciDeviceInformation(a2, v20, v13, v12, v21, v22, a3, a4);
      return v10;
    }
    v10 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 169;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 167;
LABEL_7:
    *(_DWORD *)v17 = v9;
    WPP_RECORDER_SF_d(a2, 2u, 4u, v11, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v17);
  }
  return v10;
}
