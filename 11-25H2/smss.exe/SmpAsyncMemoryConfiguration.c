/*
 * XREFs of SmpAsyncMemoryConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     SmpCheckMemoryCoolingCompatibility
 *     SmpCreatePagingFiles
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpIsRamdiskBoot
 *     SmpLogFailure
 *     SmpNtSerializeBoot
 *     SmpPagefileInitialize
 */

void __fastcall SmpAsyncMemoryConfiguration(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  char v3; // bl
  int v4; // eax
  NTSTATUS v5; // eax
  int IsRamdiskBoot; // eax
  _DWORD SystemInformation[6]; // [rsp+40h] [rbp-18h] BYREF
  BOOLEAN v8; // [rsp+78h] [rbp+20h] BYREF

  SystemInformation[0] = 0;
  v3 = 1;
  if ( (int)SmpPagefileInitialize() >= 0 )
  {
    v4 = SmpNtSerializeBoot();
    if ( v4 < 0 )
    {
      SmpLogFailure((__int64)"SmpAsyncMemoryConfiguration", 4716, v4);
    }
    if ( !SmpHostSmss )
    {
      goto LABEL_9;
    }
    if ( !SmpUseDedicatedDumpFile )
    {
      v5 = NtSetSystemInformation(SystemCrashDumpStateInformation, SystemInformation, 4u);
      if ( v5 < 0 )
      {
        SmpLogFailure((__int64)"SmpAsyncMemoryConfiguration", 4735, v5);
      }
    }
    if ( !SmpHostSmss )
    {
LABEL_9:
      v3 = 0;
      SmpPagefileOnOsVolume = 0;
    }
    if ( SmpMiniNTBoot == 1 )
    {
      v8 = 0;
      IsRamdiskBoot = SmpIsRamdiskBoot(&v8);
      if ( IsRamdiskBoot < 0 )
      {
        SmpLogFailure((__int64)"SmpAsyncMemoryConfiguration", 4767, IsRamdiskBoot);
      }
      if ( v8 == 1 )
      {
        v3 = 0;
      }
      else
      {
        SmpPagefileOnOsVolume = 1;
      }
    }
    if ( !SmpMiniNTBoot )
    {
      SmpCheckMemoryCoolingCompatibility();
    }
    if ( v3 == 1 )
    {
      if ( !SmpMiniNTBoot )
      {
        SmpEnableCachingOnDedicatedMemoryWorker();
        RtlSubscribeWnfStateChangeNotification(
          &SmpPhysicalMemoryChangeSubscription,
          WNF_MM_PHYSICAL_MEMORY_CHANGE,
          0,
          SmpDedicatedMemoryCachingCallback,
          0LL,
          0LL,
          0,
          1u);
      }
      SmpCreatePagingFiles();
      NtInitializeRegistry(2u);
    }
    if ( SmpCrashDumpKey )
    {
      NtClose(SmpCrashDumpKey);
    }
  }
}
