/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     CiConfigInitialize
 *     CiNdisOpenDevice
 *     CiSystemTerminate
 *     CsTerminate
 *     memset
 *     wil_InitializeFeatureStaging
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_Zd
 *     WPP_SF_Zq
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v3; // rdx
  int SystemInformation; // ebx
  __int64 v5; // r8
  SIZE_T v6; // rdi
  PVOID Pool2; // rax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-68h]
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+60h] [rbp-28h]
  __int64 *v13; // [rsp+68h] [rbp-20h]
  _DRIVER_OBJECT *v14; // [rsp+70h] [rbp-18h]
  HANDLE ThreadHandle; // [rsp+A0h] [rbp+18h] BYREF

  wil_InitializeFeatureStaging();
  unk_140009168 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140009148 = &WPP_ThisDir_CTLGUID_MmcssTrace;
  unk_140009150 = 0LL;
  unk_140009160 = 0LL;
  WppLoadTracingSupport();
  unk_140009160 = 0LL;
  WppInitKm();
  qword_140009268 = &CiTaskListHead;
  CiTaskListHead = &CiTaskListHead;
  unk_140009228 = &CiTaskIndexListHead;
  CiTaskIndexListHead = &CiTaskIndexListHead;
  qword_140009238 = &CiScheduledTaskIndexListHead;
  CiScheduledTaskIndexListHead = &CiScheduledTaskIndexListHead;
  SystemInformation = EtwRegister(&MMCSS_ETW_PROVIDER, (PETWENABLECALLBACK)CiLogControlCallback, 0LL, &CiLoggerContext);
  if ( SystemInformation >= 0 )
  {
    SystemInformation = ZwQuerySystemInformation(SystemBasicInformation, &CiSystemBasicInfo, 0x40u, 0LL);
    v6 = 24LL * byte_1400092F8;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'trvA');
    CiLastIdleStats = (__int64)Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v6);
      if ( SystemInformation >= 0 )
      {
        SystemInformation = CiConfigInitialize();
        if ( SystemInformation >= 0 )
        {
          SystemInformation = PsSetCreateThreadNotifyRoutine((PCREATE_THREAD_NOTIFY_ROUTINE)CiThreadNotification);
          if ( SystemInformation < 0 )
          {
            if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_29026e0d014631895ac1404d49971dec_Traceguids,
                SystemInformation);
            }
          }
          else
          {
            CiThreadCallbackRegistered = 1;
          }
          if ( SystemInformation >= 0 )
          {
            v11[0] = 65545;
            v12 = &CiKernelCalloutTable;
            v11[1] = 0x10000;
            v13 = &CiKernelInterface;
            v14 = DriverObject;
            SystemInformation = ExRegisterExtension((__int64)&CiKernelExtensionRegistration, 65537LL, (__int64)v11);
            if ( SystemInformation >= 0 )
            {
              memset(&Event, 0, sizeof(Event));
              ThreadHandle = 0LL;
              unk_140009254 = CiSchedulerPeriod * CiSystemResponsiveness / 0x64u;
              CiSchedulerTimeIncrement = CiSchedulerPeriod - CiSchedulerPeriod * CiSystemResponsiveness / 0x64u;
              CiSchedulerTimer = ExAllocateTimer(0LL, 0LL, 0xCu);
              if ( CiSchedulerTimer )
              {
                *(_QWORD *)&CiSchedulerNoWakeTimerParams.Version = 0LL;
                unk_1400091B8 = -1LL;
                CiProcessorIdleHistoryBits = 0;
                KeInitializeEvent(&Event, NotificationEvent, 0);
                SystemInformation = PsCreateSystemThread(
                                      &ThreadHandle,
                                      0x1FFFFFu,
                                      0LL,
                                      0LL,
                                      0LL,
                                      (PKSTART_ROUTINE)CiSchedulerThreadFunction,
                                      &Event);
                if ( SystemInformation < 0 )
                {
                  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                  {
                    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
                  }
                }
                else
                {
                  ZwClose(ThreadHandle);
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&CiFastIoDispatch;
                  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)CiDispatchCreate;
                  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)CiDispatchCleanup;
                  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)CiDispatchClose;
                  DriverObject->DriverUnload = (PDRIVER_UNLOAD)CiDriverUnload;
                  SystemInformation = IoCreateDevice(
                                        DriverObject,
                                        0,
                                        (PUNICODE_STRING)0x140011020LL,
                                        FILE_DEVICE_UNKNOWN,
                                        0x20000u,
                                        0,
                                        &CiDeviceObject);
                  if ( SystemInformation >= 0 )
                  {
                    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      WPP_SF_Zq(WPP_GLOBAL_Control->Logger);
                    }
                  }
                  else if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                  {
                    LODWORD(ClientId) = SystemInformation;
                    WPP_SF_Zd(
                      WPP_GLOBAL_Control->Logger,
                      0x14u,
                      (__int64)&WPP_8f5427380d7633b566e62dbddd286985_Traceguids,
                      (const wchar_t *)0x140011020LL,
                      ClientId);
                  }
                }
              }
              else
              {
                if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
                {
                  WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
                }
                SystemInformation = -1073741801;
              }
            }
          }
        }
      }
      else
      {
        CiSystemTerminate();
      }
    }
    else
    {
      SystemInformation = -1073741801;
      CiSystemTerminate();
    }
  }
  else if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, v3, v5, (unsigned int)SystemInformation);
  }
  if ( CiNetworkThrottlingIndex != -1 && CiSystemResponsiveness != 100 )
  {
    CiNdisThrottleWorkItem = IoAllocateWorkItem(CiDeviceObject);
    if ( CiNdisThrottleWorkItem )
    {
      CiNdisOpenDevice();
    }
  }
  if ( SystemInformation < 0 )
  {
    CsTerminate();
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return SystemInformation;
}
