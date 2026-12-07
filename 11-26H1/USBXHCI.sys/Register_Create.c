/*
 * XREFs of Register_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Register_CreateSecureObject
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Register_Create(__int64 a1, __int64 **a2)
{
  int SecureObject; // ebx
  __int64 *v5; // rsi
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h]
  __int128 v9; // [rsp+50h] [rbp-20h]
  void *v10; // [rsp+60h] [rbp-10h]
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF

  v11 = 0LL;
  v7 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v7) = -1;
    }
    else
    {
      LODWORD(v7) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v7) = 56;
  }
  *((_QWORD *)&v8 + 1) = 0x100000001LL;
  v10 = off_140070018;
  *(_QWORD *)&v9 = *(_QWORD *)(a1 + 8);
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
                   WdfDriverGlobals,
                   &v7,
                   &v11);
  if ( SecureObject >= 0 )
  {
    v5 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v11,
                      off_140070018);
    v5[1] = a1;
    *v5 = v11;
    if ( !Controller_IsSecureDevice(a1) || (SecureObject = Register_CreateSecureObject((__int64)v5), SecureObject >= 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(a1 + 72),
          4u,
          6u,
          0xBu,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v11,
          v7,
          (_QWORD)v8);
      }
      *a2 = v5;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      2u,
      6u,
      0xAu,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      SecureObject,
      v7,
      (_QWORD)v8);
  }
  return (unsigned int)SecureObject;
}
