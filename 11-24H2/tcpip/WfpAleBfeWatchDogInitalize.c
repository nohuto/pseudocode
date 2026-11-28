/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x14016BC7C
 * Callers:
 *     WfpAleInitializeIo @ 0x140133728 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpRegOpenKey @ 0x1401747A8 (WfpRegOpenKey.c)
 *     WfpInitializeTimerManager @ 0x140174A2C (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x140174AC8 (WfpStartTimer.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(&Handle);
    if ( !started )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_14022CC40 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_14022CC48);
        if ( !started )
          dword_14022CCF0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
