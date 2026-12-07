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
  __int128 v10; // [rsp+38h] [rbp-71h] BYREF
  __int128 v11; // [rsp+48h] [rbp-61h]
  __int128 v12; // [rsp+58h] [rbp-51h]
  void *v13; // [rsp+68h] [rbp-41h]
  _OWORD v14[4]; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v15[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+27h]

  LODWORD(v13) = 0;
  v9 = 0LL;
  v16 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  memset(v14, 0, 60);
  memset(v15, 0, sizeof(v15));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x42 )
    {
      LODWORD(v15[0]) = -1;
    }
    else
    {
      LODWORD(v15[0]) = *(_DWORD *)(WdfStructures + 528);
    }
  }
  else
  {
    LODWORD(v15[0]) = 40;
  }
  *(GUID *)((char *)v15 + 4) = GUID_USBXHCI_GET_CONTROLLER_CAPABILITIES;
  memset(v14, 0, sizeof(v14));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x41 )
    {
      LODWORD(v14[0]) = -1;
    }
    else
    {
      LODWORD(v14[0]) = *(_DWORD *)(WdfStructures + 520);
    }
  }
  else
  {
    LODWORD(v14[0]) = 64;
  }
  *(_QWORD *)&v14[1] = v15;
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v10) = -1;
    }
    else
    {
      LODWORD(v10) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v10) = 56;
  }
  v13 = off_1400701D0;
  *((_QWORD *)&v10 + 1) = Wmi_WdfEvtCleanupCallback;
  *((_QWORD *)&v11 + 1) = 0x100000001LL;
  BYTE9(v14[1]) = 1;
  *(_QWORD *)&v14[2] = &Wmi_WdfEvtWmi_GetControllerCapabilities;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, __int128 *, __int64 *))(WdfFunctions_01033
                                                                                                + 2984))(
         WdfDriverGlobals,
         a1,
         v14,
         &v10,
         &v9);
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 72), 2u, 0xFu, 0xAu, (LPGUID)&WPP_ccfdd77b5ed03f1ba0b6f58e05e37df9_Traceguids, v6);
  }
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   v9,
                   off_1400701D0);
  *v7 = a2;
  *a3 = v7;
  return 0LL;
}
