/*
 * XREFs of Phase1InitializationIoReady
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BapdpProcessVsmKeyBlobs
 *     CarInitLogging
 *     CarReportUnusualShutdown
 *     CcInitializeCacheManager
 *     CmInitSystem2
 *     EmInitSystem
 *     ExInitializeNls
 *     ExLogTimeZoneInformation
 *     ExQueryBootEntropyInformation
 *     InbvSetProgressBarSubset
 *     InitSafeBoot
 *     IoRegisterPlugPlayNotification
 *     KasanInitSystem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitSystem
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     MmInitSystem
 *     MmInitSystemDll
 *     ObInitSystem
 *     PoInitSystem
 *     PopUmpoMessageCallback
 *     PsInitSystem
 *     RtlpInitializeNonVolatileFlush
 *     SaveNodeDistanceInformation
 *     SeRmInitPhase1
 *     SmpSystemStoreCreate
 *     StartFirstUserProcess
 *     sub_140976CA4
 *     TlgRegisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VfClearVerifierSettings
 *     VfNotifyVerifierOfEvent
 */

NTSTATUS __fastcall Phase1InitializationIoReady(_RTL_RB_TREE *a1, char a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int inited; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG *v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  KSPIN_LOCK *v16; // r14
  KIRQL v17; // al
  _QWORD *v18; // rbx
  KIRQL v19; // bp
  void *v20; // rcx
  KIRQL v21; // al
  __int64 v22; // rdx

  RtlpInitializeNonVolatileFlush();
  v4 = ExInitializeNls();
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x32u, v4, 7uLL, 0LL, 0LL);
  }
  LOBYTE(v5) = CmStateSeparationEnabled != 0;
  v6 = ExpInitializeStateSeparationPhase1(v5);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  CmInitSystem2();
  inited = EmInitSystem(1, (__int64)a1);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x32u, inited, 8uLL, 1uLL, 0LL);
  }
  TmInitSystemPhase2();
  InbvSetProgressBarSubset(0LL, 100LL);
  if ( InitSafeBootMode )
  {
    InitSafeBoot(a2);
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E074D8, 0LL, 0LL);
  v8 = *((_QWORD *)PspSystemPartition + 3);
  if ( (*(_DWORD *)(v8 + 2224) & 3) != 0 )
  {
    SmpSystemStoreCreate(v8);
  }
  dword_140E28A88 = 3;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&unk_140E09178, (__int64)VmpTracingEnabledCallback, 0LL);
  *(_QWORD *)&VmpTraceLoggingProvider = &unk_140E09178;
  MmInitSystem(2LL, a1, v9);
  CcInitializeCacheManager(2);
  ObInitSystem(2);
  SaveNodeDistanceInformation(v11, v10, v12, v13);
  if ( !PoInitSystem(3, (__int64)a1) )
  {
    KeBugCheck(0xA0u);
  }
  KeInitializeClock(2uLL, (__int64)a1);
  KeInitSystem(3LL, v14);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E09400, 0LL, 0LL);
  if ( byte_140FCFC68 )
  {
    KasanInitSystem((__int64)a1, 2);
  }
  ExLogTimeZoneInformation();
  sub_140976CA4();
  if ( !PsInitSystem(2, a1) )
  {
    goto LABEL_47;
  }
  MmInitSystemDll();
  if ( !SeRmInitPhase1() )
  {
    KeBugCheck(0x6Cu);
  }
  BapdpProcessVsmKeyBlobs(1);
  if ( !PsInitSystem(3, a1) )
  {
LABEL_47:
    KeBugCheck(0x6Bu);
  }
  TlgRegisterAggregateProvider((__int64)&dword_140E06C50);
  StartFirstUserProcess();
  LODWORD(InitializationPhase) = InitializationPhase + 1;
  if ( ExCbPhase1InitComplete )
  {
    v15 = (_QWORD *)(ExCbPhase1InitComplete + 16);
    if ( (_QWORD *)*v15 != v15 )
    {
      v16 = (KSPIN_LOCK *)(ExCbPhase1InitComplete + 8);
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(ExCbPhase1InitComplete + 8));
      v18 = (_QWORD *)*v15;
      v19 = v17;
      if ( v17 == 2 )
      {
        while ( v18 != v15 )
        {
          guard_dispatch_icall_no_overrides(v18[4], 0LL, 0LL);
          v18 = (_QWORD *)*v18;
        }
      }
      else
      {
        while ( v18 != v15 )
        {
          if ( !*((_BYTE *)v18 + 44) )
          {
            ++*((_DWORD *)v18 + 10);
            KeReleaseSpinLock(v16, v19);
            v20 = (void *)v18[4];
            if ( (void (__fastcall *)(PVOID, PVOID, PVOID))v18[3] == PopUmpoMessageCallback )
            {
              PopUmpoMessageCallback(v20, 0LL, 0LL);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v20, 0LL, 0LL);
            }
            v21 = KeAcquireSpinLockRaiseToDpc(v16);
            --*((_DWORD *)v18 + 10);
            v19 = v21;
            if ( *((_BYTE *)v18 + 44) )
            {
              if ( !*((_DWORD *)v18 + 10) )
              {
                KeSetEvent(&ExpCallbackEvent, 0, 0);
              }
            }
          }
          v18 = (_QWORD *)*v18;
        }
      }
      KeReleaseSpinLock(v16, v19);
    }
  }
  if ( ViVerifierEnabled )
  {
    CarInitLogging();
    VfNotifyVerifierOfEvent(5);
  }
  if ( VfClearanceFlag )
  {
    VfClearVerifierSettings();
  }
  if ( (HIDWORD(a1[15].Root[5].Right) & 2) == 0 && !InitSafeBootMode )
  {
    CarReportUnusualShutdown(ViVerifierEnabled == 0);
  }
  ExQueryBootEntropyInformation(0LL);
  if ( !KeInitSystem(4LL, v22) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  DriverObject = PnpDriverObject;
  return IoRegisterPlugPlayNotification(
           EventCategoryDeviceInterfaceChange,
           1u,
           &GUID_PRM_DEVICE,
           PnpDriverObject,
           ExpPrmNotifyInterfaceChange,
           0LL,
           &qword_140EFAD90);
}
