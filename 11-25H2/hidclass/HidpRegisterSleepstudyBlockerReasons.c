/*
 * XREFs of HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x180015C48 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x180022F4C (HidpUnregisterSleepstudyBlockerReasons.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 *     SleepstudyHelper_GetPdoFriendlyName @ 0x180037B30 (SleepstudyHelper_GetPdoFriendlyName.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReasons(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  int PdoFriendlyName; // ebx
  __int64 v6; // r8
  PDEVICE_OBJECT v7; // r10
  __int16 v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  char v11; // [rsp+48h] [rbp-B8h]
  _QWORD v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  __int128 v16; // [rsp+90h] [rbp-70h] BYREF
  char v17; // [rsp+A0h] [rbp-60h] BYREF

  v12[0] = 0x2000000LL;
  v12[1] = &v17;
  v16 = 0LL;
  v15 = 0LL;
  if ( qword_1800315F0 )
    qword_1800315F0(0LL, a1, &v16);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, v12);
  if ( PdoFriendlyName < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        v6,
        a2[84],
        2,
        11,
        100,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a2,
        PdoFriendlyName);
    goto LABEL_62;
  }
  if ( qword_1800315F0 )
    qword_1800315F0(7LL, a1 + 336, &v15);
  v13 = v15;
  v14 = v16;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v14,
                      (unsigned int)v12,
                      (unsigned int)&v13,
                      (unsigned int)L"Collection Not Ready",
                      (__int64)(a2 + 268));
  if ( PdoFriendlyName < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_62;
    v11 = PdoFriendlyName;
    v10 = *a2;
    v9 = 101;
    goto LABEL_61;
  }
  if ( qword_1800315F0 )
    qword_1800315F0(7LL, a1 + 672, &v15);
  v14 = v15;
  v13 = v16;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v13,
                      (unsigned int)v12,
                      (unsigned int)&v14,
                      (unsigned int)L"Hardware IO",
                      (__int64)(a2 + 269));
  if ( PdoFriendlyName < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_62;
    v11 = PdoFriendlyName;
    v10 = *a2;
    v9 = 102;
    goto LABEL_61;
  }
  if ( qword_1800315F0 )
    qword_1800315F0(7LL, a1 + 1008, &v15);
  v14 = v15;
  v13 = v16;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v13,
                      (unsigned int)v12,
                      (unsigned int)&v14,
                      (unsigned int)L"Software IO",
                      (__int64)(a2 + 270));
  if ( PdoFriendlyName < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_62;
    v11 = PdoFriendlyName;
    v10 = *a2;
    v9 = 103;
    goto LABEL_61;
  }
  if ( qword_1800315F0 )
    qword_1800315F0(7LL, a1 + 1344, &v15);
  v14 = v15;
  v13 = v16;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v13,
                      (unsigned int)v12,
                      (unsigned int)&v14,
                      (unsigned int)L"Internal Error: Po Callback Pending",
                      (__int64)(a2 + 271));
  if ( PdoFriendlyName < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_62;
    v11 = PdoFriendlyName;
    v10 = *a2;
    v9 = 104;
    goto LABEL_61;
  }
  if ( qword_1800315F0 )
    qword_1800315F0(7LL, a1 + 1680, &v15);
  v14 = v15;
  v13 = v16;
  PdoFriendlyName = HidpRegisterSleepstudyBlockerReason(
                      (unsigned int)&v13,
                      (unsigned int)v12,
                      (unsigned int)&v14,
                      (unsigned int)L"EPM Disabled",
                      (__int64)(a2 + 272));
  if ( PdoFriendlyName < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v4) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
    {
      LOBYTE(v4) = 0;
    }
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v4 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_62;
    v11 = PdoFriendlyName;
    v10 = *a2;
    v9 = 105;
LABEL_61:
    WPP_RECORDER_AND_TRACE_SF_qL(
      v7->AttachedDevice,
      v4,
      v6,
      a2[84],
      3,
      11,
      v9,
      (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      v10,
      v11);
LABEL_62:
    HidpUnregisterSleepstudyBlockerReasons(a2, v4, v6);
  }
  return (unsigned int)PdoFriendlyName;
}
