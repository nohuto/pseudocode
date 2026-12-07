/*
 * XREFs of OSNotifyDeviceEject
 * Callers:
 *     NotifyHandler
 *     OSNotifyDeviceCheck
 * Callees:
 *     ACPIBuildSynchronizationRequestInternal
 *     WPP_RECORDER_SF_qs
 */

__int64 __fastcall OSNotifyDeviceEject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_14008B680) = *(_DWORD *)(*(_QWORD *)a1 + 40LL);
    byte_14008B684 = 0;
    WPP_RECORDER_SF_qs(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x19u,
      (GUID *)&WPP_8260a3bc179634b52004a65d64c9ed63_Traceguids,
      a1,
      (const char *)&dword_14008B680);
  }
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( v5 )
  {
    ACPIBuildSynchronizationRequestInternal(
      v5,
      (__int64)ACPIBuildIssueNotifyDeviceEject,
      *(_QWORD *)(*(_QWORD *)a1 + 104LL),
      a4,
      1);
  }
  return 0LL;
}
