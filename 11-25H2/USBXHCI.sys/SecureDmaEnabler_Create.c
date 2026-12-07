/*
 * XREFs of SecureDmaEnabler_Create
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_CreateSecureObject
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall SecureDmaEnabler_Create(__int64 a1, __int64 **a2)
{
  int v4; // eax
  int SecureObject; // ebx
  __int64 *v7; // rsi
  _BYTE v8[24]; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-24h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  void *v13; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  memset(&v8[4], 0, 20);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      *(_DWORD *)v8 = -1;
    }
    else
    {
      *(_DWORD *)v8 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    *(_DWORD *)v8 = 56;
  }
  v9 = 1;
  v10 = 1;
  v13 = off_140071248;
  v11 = *(_QWORD *)(a1 + 8);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         v8,
         &v14);
  SecureObject = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        0x12u,
        0xAu,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        v4,
        *(_OWORD *)v8,
        *(_QWORD *)&v8[16]);
    }
    goto LABEL_9;
  }
  v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    v14,
                    off_140071248);
  *v7 = v14;
  v7[1] = a1;
  SecureObject = SecureDmaEnabler_CreateSecureObject((__int64)v7);
  if ( SecureObject < 0 )
  {
LABEL_9:
    if ( v14 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
    }
    return (unsigned int)SecureObject;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(a1 + 72),
      4u,
      0x12u,
      0xBu,
      (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
      v14,
      *(_OWORD *)v8,
      *(_QWORD *)&v8[16]);
  }
  *a2 = v7;
  return (unsigned int)SecureObject;
}
