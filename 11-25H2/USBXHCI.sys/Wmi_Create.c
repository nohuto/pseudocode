/*
 * XREFs of Wmi_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Wmi_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+38h] [rbp-71h] BYREF
  int v11; // [rsp+3Ch] [rbp-6Dh]
  void (__fastcall *v12)(__int64); // [rsp+40h] [rbp-69h]
  __int64 v13; // [rsp+48h] [rbp-61h]
  int v14; // [rsp+50h] [rbp-59h]
  int v15; // [rsp+54h] [rbp-55h]
  __int128 v16; // [rsp+58h] [rbp-51h]
  void *v17; // [rsp+68h] [rbp-41h]
  _QWORD v18[8]; // [rsp+70h] [rbp-39h] BYREF
  int v19; // [rsp+B0h] [rbp+7h] BYREF
  GUID v20; // [rsp+B4h] [rbp+Bh]
  __int128 v21; // [rsp+C4h] [rbp+1Bh]
  int v22; // [rsp+D4h] [rbp+2Bh]

  v9 = 0LL;
  v22 = 0;
  v11 = 0;
  HIDWORD(v18[0]) = 0;
  v21 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x42 )
    {
      v19 = -1;
    }
    else
    {
      v19 = *(_DWORD *)(WdfStructures + 528);
    }
  }
  else
  {
    v19 = 40;
  }
  v20 = GUID_USBXHCI_GET_CONTROLLER_CAPABILITIES;
  memset(v18, 0, sizeof(v18));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x41 )
    {
      LODWORD(v18[0]) = -1;
    }
    else
    {
      LODWORD(v18[0]) = *(_DWORD *)(WdfStructures + 520);
    }
  }
  else
  {
    LODWORD(v18[0]) = 64;
  }
  v11 = 0;
  v13 = 0LL;
  v18[2] = &v19;
  v16 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v10 = -1;
    }
    else
    {
      v10 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v10 = 56;
  }
  v17 = off_1400711D0;
  v12 = Wmi_WdfEvtCleanupCallback;
  v14 = 1;
  v15 = 1;
  BYTE1(v18[3]) = 1;
  v18[4] = &Wmi_WdfEvtWmi_GetControllerCapabilities;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, int *, __int64 *))(WdfFunctions_01033 + 2984))(
         WdfDriverGlobals,
         a1,
         v18,
         &v10,
         &v9);
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 0xFu, 0xAu, (LPGUID)&WPP_ccfdd77b5ed03f1ba0b6f58e05e37df9_Traceguids, v6);
  }
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   v9,
                   off_1400711D0);
  *v7 = a2;
  *a3 = v7;
  return 0LL;
}
