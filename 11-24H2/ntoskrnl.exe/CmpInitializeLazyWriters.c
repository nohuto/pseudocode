/*
 * XREFs of CmpInitializeLazyWriters
 * Callers:
 *     CmpCmdInit
 * Callees:
 *     CmpCreateRegistryThread
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     NtClose
 *     PoRegisterPowerSettingCallback
 */

NTSTATUS CmpInitializeLazyWriters()
{
  __int64 v0; // rsi
  __int64 v1; // rdx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  dword_140E037C0 = CmpLazyFlushIntervalInSeconds;
  v0 = 0LL;
  dword_140E03880 = CmpLazyReconcileIntervalInSeconds;
  dword_140E03940 = CmpLazyLocalizeIntervalInSeconds;
  while ( (unsigned int)v0 < 3 )
  {
    KeInitializeTimer(&CmpLazyWriterData + 3 * v0);
    KeInitializeEvent((PRKEVENT)(&CmpLazyWriterData + 3 * v0 + 2), SynchronizationEvent, 0);
    KeInitializeDpc(
      (PRKDPC)&CmpLazyWriterData + 3 * v0 + 1,
      (PKDEFERRED_ROUTINE)CmpLazyFlushDpcRoutine,
      &CmpLazyWriterData + 3 * v0);
    *((_QWORD *)&CmpLazyWriterData + 24 * v0 + 19) = 0LL;
    if ( (int)CmpCreateRegistryThread(
                (__int64)&Handle,
                v1,
                (__int64)CmpLazyWriteWorker,
                (__int64)(&CmpLazyWriterData + 3 * v0)) < 0 )
    {
      KeBugCheckEx(0x51u, 0x18uLL, (unsigned int)v0, 0LL, 0LL);
    }
    NtClose(Handle);
    v0 = (unsigned int)(v0 + 1);
  }
  CmpUserPresent = 1;
  return PoRegisterPowerSettingCallback(
           0LL,
           &GUID_GLOBAL_USER_PRESENCE,
           (PPOWER_SETTING_CALLBACK)CmpUserPresenceCallback,
           0LL,
           0LL);
}
