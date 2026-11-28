/*
 * XREFs of HidpFdoRegisterWithPoFx @ 0x180018058
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x180026398 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     memset @ 0x180028440 (memset.c)
 */

__int64 __fastcall HidpFdoRegisterWithPoFx(__int64 *a1)
{
  char v3; // di
  __int64 v4; // rax
  int v5; // edx
  int v6; // esi
  __int64 v7; // r8
  _QWORD v8[12]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+B0h] [rbp+27h] BYREF
  int v10; // [rsp+C0h] [rbp+37h]
  int v11; // [rsp+C4h] [rbp+3Bh]

  memset(v8, 0, sizeof(v8));
  v11 = 0;
  if ( a1[87] )
    return 0LL;
  v9[0] = 0LL;
  v9[1] = 0LL;
  v10 = -1;
  v3 = 1;
  v8[4] = HidpFdoPoFxDevicePowerRequiredCallback;
  v8[0] = 0x100000001LL;
  v8[5] = HidpFdoPoFxDevicePowerNotRequiredCallback;
  v8[11] = v9;
  v4 = *a1;
  v8[7] = a1;
  LODWORD(v8[10]) = 1;
  v6 = PoFxRegisterDevice(**(_QWORD **)(v4 + 64), v8, a1 + 87);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v3 = 0;
    }
    LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = v3;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v5,
        v7,
        a1[84],
        2,
        9,
        33,
        (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
        *a1,
        v6);
    }
    TraceLoggingPoFxRegisterDeviceFailed(a1, (unsigned int)v6, v7);
  }
  else
  {
    HidpFdoAcquirePoFxPowerReferenceWithTag((__int64)a1, 2u);
    PoFxStartDevicePowerManagement(a1[87]);
  }
  return (unsigned int)v6;
}
