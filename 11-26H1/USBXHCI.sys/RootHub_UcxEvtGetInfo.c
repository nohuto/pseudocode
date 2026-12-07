/*
 * XREFs of RootHub_UcxEvtGetInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall RootHub_UcxEvtGetInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int16 v4; // ax
  _WORD *v5; // rcx
  __int64 v6; // r8
  int v7; // edx
  int v8; // r8d
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v10) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v10) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v10);
  v5 = (_WORD *)*((_QWORD *)&v10 + 1);
  if ( **((_DWORD **)&v10 + 1) >= 0x10u )
  {
    *(_DWORD *)(*((_QWORD *)&v10 + 1) + 4LL) = 0;
    v7 = *(unsigned __int16 *)(v3 + 20);
    v5[4] = v7;
    v8 = *(unsigned __int16 *)(v3 + 22);
    v5[5] = v8;
    v5[6] = *(_WORD *)(v3 + 24);
    v5[7] = *(_WORD *)(v3 + 26);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0xC5u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v7,
        v8);
    }
    v6 = 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xC4u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        **((_DWORD **)&v10 + 1));
    }
    v6 = 3221225485LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
