/*
 * XREFs of PopHiberCheckResume
 * Callers:
 *     PopSaveHiberContextWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     HalInitializeOnResume
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyDebugDeviceAvailable
 *     HvlRestoreEnlightenment
 *     KdInitSystem
 *     memset_0
 *     PopCheckpointSystemSleep
 *     PopSstInvokeNotificationHandlers
 */

char PopHiberCheckResume()
{
  ULONG_PTR v0; // rdi
  char v1; // bl
  __int64 v2; // rsi
  unsigned __int64 v3; // rbp
  __int64 v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _BYTE *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  int v14[4]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v15[320]; // [rsp+30h] [rbp-158h] BYREF

  memset_0(v15, 0, 0x138uLL);
  v0 = BugCheckParameter4;
  v1 = 0;
  v14[0] = 0;
  v2 = *(_QWORD *)(BugCheckParameter4 + 216);
  if ( *(_DWORD *)v2 )
  {
    PopCheckpointSystemSleep(25);
    PoPowerDownActionInProgress = 0;
    guard_dispatch_icall_no_overrides(0LL);
    PopWatchdogTimerCount = 0;
    v3 = __rdtsc();
    PoResumeFromHibernate = 1;
    guard_dispatch_icall_no_overrides(5LL);
    guard_dispatch_icall_no_overrides(1LL);
    if ( HvlHypervisorConnected )
    {
      HvlRestoreEnlightenment(1);
      guard_dispatch_icall_no_overrides(v4);
      PopHibernateHvMinloopEnabled = 0;
    }
    guard_dispatch_icall_no_overrides(5LL);
    if ( *(_BYTE *)(v0 + 493) )
    {
      if ( (PopSimulateHiberBugcheck & 0x1000) != 0
        && ((_BYTE)KdDebuggerEnabled && !KdPitchDebugger || KdEventLoggingEnabled) )
      {
        LOBYTE(KdDebuggerEnabled) = 0;
        KdInitSystem(0, 0LL);
      }
      v14[0] = 5;
      PopSstInvokeNotificationHandlers(2u, (__int64)v14);
    }
    if ( HvlHypervisorConnected )
    {
      HvlConfigureMemoryZeroingOnReset(1);
      if ( VslVsmEnabled || (HvlpFlags & 2) != 0 )
      {
        HvlNotifyDebugDeviceAvailable();
        HvlNotifyAcpiReenabled();
      }
    }
    if ( (!*(_BYTE *)(v0 + 493) || (PopSimulateHiberBugcheck & 0x1000) == 0)
      && ((_BYTE)KdDebuggerEnabled && !KdPitchDebugger || KdEventLoggingEnabled) )
    {
      LOBYTE(KdDebuggerEnabled) = 0;
      KdInitSystem(0, 0LL);
    }
    if ( (_BYTE)KdDebuggerEnabled && *(_DWORD *)v2 == 1347113538 )
    {
      __debugbreak();
    }
    if ( (PopSimulate & 0x40000000) != 0 )
    {
      __debugbreak();
    }
    HalInitializeOnResume(*(_QWORD *)(v0 + 240), *(_QWORD *)(v0 + 248));
    IsEnabledDeviceUsageNoInline = Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline();
    v6 = v15;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v6 = *(_BYTE **)(v0 + 352);
    }
    v7 = (_QWORD *)(v2 + 1208);
    v8 = 4LL;
    do
    {
      if ( *v7 )
      {
        *((_QWORD *)v6 + 6) = *v7;
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v9 = 6LL;
    qword_140EFF318 = *(_QWORD *)(v2 + 1184);
    v10 = &qword_140F0C978;
    v11 = (_OWORD *)(v2 + 136);
    PopSstDiagResumeClock = v3;
    do
    {
      *(_OWORD *)v10 = *v11;
      *((_OWORD *)v10 + 1) = v11[1];
      *((_OWORD *)v10 + 2) = v11[2];
      *((_OWORD *)v10 + 3) = v11[3];
      *((_OWORD *)v10 + 4) = v11[4];
      *((_OWORD *)v10 + 5) = v11[5];
      *((_OWORD *)v10 + 6) = v11[6];
      v10 += 16;
      v12 = v11[7];
      v11 += 8;
      *((_OWORD *)v10 - 1) = v12;
      --v9;
    }
    while ( v9 );
    *(_BYTE *)(v0 + 3) = 0;
    qword_140F0CA68 = v3;
    if ( VslVsmEnabled || (HvlpFlags & 2) != 0 )
    {
      *(_DWORD *)(v0 + 16) = 0;
    }
    return 1;
  }
  return v1;
}
