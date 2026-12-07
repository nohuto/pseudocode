/*
 * XREFs of ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RIMDirectStartDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CBaseInput::OnDirectStartDeviceClassNotification(char **this)
{
  unsigned int Count; // eax
  __int64 v3; // rcx
  int started; // edi
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  void **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  void **v12; // [rsp+68h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v12, "OnDirectStartDeviceClassNotification", 0LL);
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  started = RIMDirectStartDeviceClassNotifications(this[1], (__int64)gpWin32kDriverObject);
  if ( started < 0 )
  {
    v5 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v3 = WPP_GLOBAL_Control->Flags[0];
      if ( (v3 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v5 = 1;
      }
    }
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0x10u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        started);
    }
  }
  v8 = v12;
  if ( v12 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v8[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v12, v9, v10);
  }
  return (unsigned int)started;
}
