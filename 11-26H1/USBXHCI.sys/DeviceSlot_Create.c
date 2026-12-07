/*
 * XREFs of DeviceSlot_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_Create
 */

__int64 __fastcall DeviceSlot_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  USHORT v7; // r9
  __int64 *v8; // rsi
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-20h]
  void *v13; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = 0LL;
  v10 = 0LL;
  v13 = 0LL;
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
  *((_QWORD *)&v11 + 1) = 0x100000001LL;
  v13 = off_14006FFC8;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
         WdfDriverGlobals,
         &v10,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v14,
                      off_14006FFC8);
    *v8 = v14;
    v8[1] = a2;
    v5 = XilDeviceSlot_Create((__int64)v8);
    v6 = v5;
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v6;
      }
      v7 = 11;
      goto LABEL_9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        0xAu,
        0xCu,
        (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
        v14,
        v10,
        (_QWORD)v11);
    }
    *a3 = v8;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 10;
LABEL_9:
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      0xAu,
      v7,
      (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
      v5,
      v10,
      (_QWORD)v11);
  }
  return v6;
}
