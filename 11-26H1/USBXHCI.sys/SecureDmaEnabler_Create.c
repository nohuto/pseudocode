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
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-20h]
  void *v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+90h] [rbp+20h] BYREF

  v12 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v8) = -1;
    }
    else
    {
      LODWORD(v8) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v8) = 56;
  }
  *((_QWORD *)&v9 + 1) = 0x100000001LL;
  v11 = off_140070248;
  *(_QWORD *)&v10 = *(_QWORD *)(a1 + 8);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         &v8,
         &v12);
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
        v8,
        (_QWORD)v9);
    }
    goto LABEL_9;
  }
  v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    v12,
                    off_140070248);
  *v7 = v12;
  v7[1] = a1;
  SecureObject = SecureDmaEnabler_CreateSecureObject((__int64)v7);
  if ( SecureObject < 0 )
  {
LABEL_9:
    if ( v12 )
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
      v12,
      v8,
      (_QWORD)v9);
  }
  *a2 = v7;
  return (unsigned int)SecureObject;
}
