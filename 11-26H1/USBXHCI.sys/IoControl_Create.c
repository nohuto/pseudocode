/*
 * XREFs of IoControl_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall IoControl_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 *v8; // rbx
  __int128 v10; // [rsp+30h] [rbp-59h] BYREF
  __int128 v11; // [rsp+40h] [rbp-49h]
  __int128 v12; // [rsp+50h] [rbp-39h]
  void *v13; // [rsp+60h] [rbp-29h]
  _QWORD v14[12]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v15; // [rsp+108h] [rbp+7Fh] BYREF

  LODWORD(v13) = 0;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  memset(v14, 0, sizeof(v14));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x21 )
    {
      LODWORD(v14[0]) = -1;
    }
    else
    {
      LODWORD(v14[0]) = *(_DWORD *)(WdfStructures + 264);
    }
  }
  else
  {
    LODWORD(v14[0]) = 96;
  }
  LODWORD(v14[1]) = 2;
  v14[5] = IoControl_WdfEvtIoDeviceControl;
  BYTE5(v14[1]) = 1;
  HIDWORD(v14[0]) = 1;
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
  v13 = off_14006FFF0;
  *((_QWORD *)&v11 + 1) = 0x100000001LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033
                                                                                                + 1216))(
         WdfDriverGlobals,
         a1,
         v14,
         &v10,
         &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v15,
                      off_14006FFF0);
    *v8 = v15;
    v8[1] = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        5u,
        0xBu,
        (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
        v15,
        v10,
        (_QWORD)v11);
    }
    *a3 = v8;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      5u,
      0xAu,
      (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
      v6,
      v10,
      (_QWORD)v11);
  }
  return v7;
}
