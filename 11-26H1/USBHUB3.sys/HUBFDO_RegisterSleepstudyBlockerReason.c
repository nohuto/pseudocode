/*
 * XREFs of HUBFDO_RegisterSleepstudyBlockerReason
 * Callers:
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_RegisterSleepstudyBlockerReason(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r13
  int v11; // ebx
  USHORT v12; // r9
  __int128 v13; // xmm1
  __int64 v14; // rcx
  char v16[4]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+60h] [rbp-A0h] BYREF

  DestinationString.Buffer = (wchar_t *)&v20;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C270);
  v11 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a3, a5);
  if ( v11 >= 0 )
  {
    v13 = *a2;
    v14 = *(_QWORD *)(v10 + 96);
    v18 = *a4;
    v19 = v13;
    v11 = SleepstudyHelper_RegisterComponentEx(v14, (__int64)&v19, (__int64)&v18, (__int64)&DestinationString, a6);
    if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 114;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 113;
LABEL_7:
    *(_DWORD *)v16 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 2536),
      2u,
      2u,
      v12,
      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
      *(_DWORD *)v16);
  }
  return (unsigned int)v11;
}
