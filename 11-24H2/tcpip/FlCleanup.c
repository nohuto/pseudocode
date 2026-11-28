/*
 * XREFs of FlCleanup @ 0x14025DE7C
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 *     FlStartup @ 0x14028A1C0 (FlStartup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x140199D24 (FlpDereferenceDriver.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 FlCleanup()
{
  unsigned int v0; // ebx
  void (**v1)(void); // rsi
  unsigned int i; // edi
  __int64 (**v3)(void); // rdi
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  for ( i = 0; i < 7; ++i )
    (*v1++)();
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v3 = FlCleanupRoutines;
  do
  {
    result = (*v3)();
    ++v0;
    ++v3;
  }
  while ( v0 < 7 );
  return result;
}
