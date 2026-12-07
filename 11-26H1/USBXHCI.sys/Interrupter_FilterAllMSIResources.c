/*
 * XREFs of Interrupter_FilterAllMSIResources
 * Callers:
 *     Interrupter_FilterRemoveResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Interrupter_FilterAllMSIResources(__int64 a1, __int64 a2)
{
  char v2; // r15
  __int64 v3; // r12
  unsigned int v4; // edi
  int v6; // ebp
  __int64 v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int64 v12; // [rsp+28h] [rbp-70h]
  __int64 v13; // [rsp+30h] [rbp-68h]
  __int128 v15; // [rsp+48h] [rbp-50h] BYREF
  __int128 v16; // [rsp+58h] [rbp-40h]

  v2 = 0;
  v3 = a2;
  v15 = 0LL;
  v4 = 0;
  v16 = 0LL;
  while ( v4 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2320))(
                 WdfDriverGlobals,
                 v3) )
  {
    v6 = 0;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2328))(
           WdfDriverGlobals,
           v3,
           v4);
    v8 = 0;
    while ( v8 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2384))(
                   WdfDriverGlobals,
                   v7) )
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2392))(
             WdfDriverGlobals,
             v7,
             v8);
      if ( *(_BYTE *)(v9 + 1) != 2 )
      {
        goto LABEL_6;
      }
      if ( (*(_BYTE *)(v9 + 4) & 3) == 3 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2400))(
          WdfDriverGlobals,
          v7,
          v8);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v13) = v8;
          LODWORD(v12) = v4;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x3Du,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            v12,
            v13);
        }
      }
      else
      {
        v15 = *(_OWORD *)v9;
        v10 = *(_OWORD *)(v9 + 16);
        LOBYTE(v15) = 0;
        v16 = v10;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01033 + 2376))(
          WdfDriverGlobals,
          v7,
          &v15,
          v8);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v13) = v8;
          LODWORD(v12) = v4;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            9u,
            0x3Eu,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            v12,
            v13);
        }
        v2 = 1;
        ++v6;
LABEL_6:
        ++v8;
      }
    }
    v3 = a2;
    if ( v6 )
    {
      ++v4;
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2336))(
        WdfDriverGlobals,
        a2,
        v4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = v4;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          9u,
          0x3Fu,
          (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
          v12);
      }
    }
  }
  if ( v2 )
  {
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      9u,
      0x40u,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
  }
  return 3221225473LL;
}
