/*
 * XREFs of ?ndisNblTrackerReadConfiguration@@YAXXZ
 * Callers:
 *     ?ndisNblTrackerInitialize@@YAXXZ
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall ndisNblTrackerReadConfiguration(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  if ( (dword_140133A54 & 1) == 0 )
  {
    stru_1401225D0.DefaultValue = 0LL;
    qword_140122620 = 0LL;
    qword_140122650 = 0LL;
    qword_1401226A0 = 0LL;
    dword_140133A54 |= 1u;
    stru_1401225D0.MaximumValue = 0LL;
    qword_140122600 = (__int64)L"StuckNblReaction";
    qword_140122608 = (__int64)ndisNblTrackerStuckNblDisposition;
    qword_140122610 = 2LL;
    qword_140122628 = 2LL;
    qword_140122630 = (__int64)L"LeakedNblReaction";
    qword_140122638 = (__int64)&ndisNblTrackerLeakedNblDisposition;
    qword_140122660 = (__int64)L"NblTimeoutMs";
    qword_140122668 = (__int64)ndisNblTrackerNblTimeoutMilliseconds;
    qword_140122688 = 0LL;
    qword_140122690 = (__int64)L"NblTrackerHistorySize";
    qword_140122698 = (__int64)&ndisNblTrackerHistorySize;
    qword_1401226B8 = 0LL;
    *(_OWORD *)&stru_1401225D0.Flags = 0LL;
    dword_140122618 = 32;
    qword_140122640 = 5LL;
    dword_140122648 = 32;
    qword_140122658 = 5LL;
    qword_140122670 = 60000LL;
    xmmword_140122678 = 0LL;
    xmmword_1401226A8 = 0LL;
  }
  ndisRegisterKnobs(&stru_1401225D0, 5LL, a3, 0LL);
  if ( *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds )
  {
    if ( *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds < 0x64u )
    {
      *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds = 100;
    }
  }
  else
  {
    *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds = 60000;
  }
  if ( MmIsDriverVerifying((struct _DRIVER_OBJECT *)ndisDriverObject) )
  {
    if ( *(int *)ndisNblTrackerMode < 1 )
    {
      *(_DWORD *)ndisNblTrackerMode = 1;
    }
    if ( ndisDriverVerifierNdisFlagEnabled() && *(int *)ndisNblTrackerMode < 3 )
    {
      *(_DWORD *)ndisNblTrackerMode = 3;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
      *(_DWORD *)ndisNblTrackerMode,
      *(_DWORD *)ndisNblTrackerStuckNblDisposition,
      *(_DWORD *)ndisNblTrackerNblTimeoutMilliseconds);
  }
}
