/*
 * XREFs of HUBFDO_RegisterSleepstudyBlockerReasons
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     HUBFDO_RegisterSleepstudyBlockerReason
 *     HUBFDO_UnregisterSleepstudyBlockerReasons
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_RegisterSleepstudyBlockerReasons(__int64 a1, __int64 a2)
{
  int PdoFriendlyName; // eax
  unsigned int v5; // ebx
  USHORT v6; // r9
  char v8[8]; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  char *v10; // [rsp+38h] [rbp-C8h]
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  __int128 v16; // [rsp+90h] [rbp-70h] BYREF
  char v17; // [rsp+A0h] [rbp-60h] BYREF

  v9 = 0x2000000LL;
  v10 = &v17;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  SleepstudyHelper_GenerateGuid(0LL, a1, (__int64)&v13);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, (__int64)&v9);
  v5 = PdoFriendlyName;
  if ( PdoFriendlyName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 109;
LABEL_13:
      *(_DWORD *)v8 = PdoFriendlyName;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 2536),
        2u,
        2u,
        v6,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v8,
        v9,
        v10);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 336, (__int64)&v14);
  v11 = v14;
  v12 = v13;
  PdoFriendlyName = HUBFDO_RegisterSleepstudyBlockerReason(
                      a2,
                      &v12,
                      (__int64)&v9,
                      &v11,
                      (__int64)L"Suspend unsupported by parent",
                      a2 + 2632);
  v5 = PdoFriendlyName;
  if ( PdoFriendlyName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 110;
      goto LABEL_13;
    }
LABEL_14:
    HUBFDO_UnregisterSleepstudyBlockerReasons((_QWORD *)a2);
    return v5;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 672, (__int64)&v15);
  v12 = v15;
  v11 = v13;
  PdoFriendlyName = HUBFDO_RegisterSleepstudyBlockerReason(
                      a2,
                      &v11,
                      (__int64)&v9,
                      &v12,
                      (__int64)L"Suspend unsupported by hardware",
                      a2 + 2640);
  v5 = PdoFriendlyName;
  if ( PdoFriendlyName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 111;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, (__int64)&v16);
  v12 = v16;
  v11 = v13;
  PdoFriendlyName = HUBFDO_RegisterSleepstudyBlockerReason(
                      a2,
                      &v11,
                      (__int64)&v9,
                      &v12,
                      (__int64)L"Selective Suspend Disabled By User",
                      a2 + 2648);
  v5 = PdoFriendlyName;
  if ( PdoFriendlyName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 112;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  return v5;
}
