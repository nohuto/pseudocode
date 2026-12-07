/*
 * XREFs of CsTerminate
 * Callers:
 *     CiDriverUnload
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     CiFreeMemory
 *     CiNdisCleanupThrottle
 *     CiSchedulerTerminate
 *     CiSystemTerminate
 */

void CsTerminate()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax
  WPP_TRACE_CONTROL_BLOCK *v2; // rbx

  if ( CiThreadCallbackRegistered )
  {
    PsRemoveCreateThreadNotifyRoutine((PCREATE_THREAD_NOTIFY_ROUTINE)CiThreadNotification);
    CiThreadCallbackRegistered = 0;
  }
  CiSchedulerTerminate();
  if ( CiKernelExtensionRegistration )
  {
    ExUnregisterExtension();
  }
  while ( 1 )
  {
    v0 = CiTaskListHead;
    if ( CiTaskListHead == &CiTaskListHead )
    {
      break;
    }
    if ( (_QWORD **)CiTaskListHead[1] != &CiTaskListHead
      || (v1 = *CiTaskListHead, *(_QWORD **)(*CiTaskListHead + 8LL) != CiTaskListHead) )
    {
      __fastfail(3u);
    }
    CiTaskListHead = (_QWORD *)*CiTaskListHead;
    *(_QWORD *)(v1 + 8) = &CiTaskListHead;
    CiFreeMemory((void *)v0[2]);
    CiFreeMemory(v0 - 1);
  }
  CiSystemTerminate();
  CiNdisCleanupThrottle();
  if ( CiLoggerContext )
  {
    EtwUnregister(CiLoggerContext);
    CiLoggerContext = 0LL;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v2 )
      {
        if ( v2->RegHandle )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v2->RegHandle = 0LL;
        }
        v2 = v2->Next;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl((PDEVICE_OBJECT)WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
}
