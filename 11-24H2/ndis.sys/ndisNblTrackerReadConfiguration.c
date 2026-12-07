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
  if ( (dword_1401228B4 & 1) == 0 )
  {
    stru_14011F5D0.DefaultValue = 0LL;
    qword_14011F620 = 0LL;
    qword_14011F650 = 0LL;
    qword_14011F6A0 = 0LL;
    dword_1401228B4 |= 1u;
    stru_14011F5D0.MaximumValue = 0LL;
    qword_14011F600 = (__int64)L"StuckNblReaction";
    qword_14011F608 = (__int64)ndisNblTrackerStuckNblDisposition;
    qword_14011F610 = 2LL;
    qword_14011F628 = 2LL;
    qword_14011F630 = (__int64)L"LeakedNblReaction";
    qword_14011F638 = (__int64)&ndisNblTrackerLeakedNblDisposition;
    qword_14011F660 = (__int64)L"NblTimeoutMs";
    qword_14011F668 = (__int64)ndisNblTrackerNblTimeoutMilliseconds;
    qword_14011F688 = 0LL;
    qword_14011F690 = (__int64)L"NblTrackerHistorySize";
    qword_14011F698 = (__int64)&ndisNblTrackerHistorySize;
    qword_14011F6B8 = 0LL;
    *(_OWORD *)&stru_14011F5D0.Flags = 0LL;
    dword_14011F618 = 32;
    qword_14011F640 = 5LL;
    dword_14011F648 = 32;
    qword_14011F658 = 5LL;
    qword_14011F670 = 60000LL;
    xmmword_14011F678 = 0LL;
    xmmword_14011F6A8 = 0LL;
  }
  ndisRegisterKnobs(&stru_14011F5D0, 5LL, a3, 0LL);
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
