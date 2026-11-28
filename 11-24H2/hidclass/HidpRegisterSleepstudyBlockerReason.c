/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x180015C48
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x180015DF8 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94 (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     SleepstudyHelper_RegisterComponentEx @ 0x180037AD4 (SleepstudyHelper_RegisterComponentEx.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  int v8; // ecx
  NTSTATUS v9; // ebx
  int v10; // r8d
  int v11; // edx
  int v12; // r8d
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+78h] [rbp-90h] BYREF
  char v17; // [rsp+88h] [rbp-80h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v17;
  v9 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  if ( v9 >= 0 )
  {
    v15 = v5;
    v16 = v6;
    v9 = SleepstudyHelper_RegisterComponentEx(
           v8,
           (unsigned int)&v16,
           (unsigned int)&v15,
           (unsigned int)&DestinationString,
           a5);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
        || (LOBYTE(v11) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v11) = 0;
      }
      if ( (_BYTE)v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          v11,
          v12,
          g_RecorderLog,
          3,
          11,
          99,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          v9);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
      || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v7) = 0;
    }
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v10,
        g_RecorderLog,
        2,
        11,
        98,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        v9);
    }
  }
  return (unsigned int)v9;
}
