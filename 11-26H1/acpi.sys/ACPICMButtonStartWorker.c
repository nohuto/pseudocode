/*
 * XREFs of ACPICMButtonStartWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPICMLidPowerStateCallBack
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalRegisterPowerCallBack
 *     ACPIInternalSetDeviceInterface
 *     ACPIInternalWaitWakeLoop
 *     ACPIRegisterForDeviceNotifications
 *     ACPISetDeviceWorker
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qsLqss
 *     WPP_RECORDER_SF_qss
 */

void __fastcall ACPICMButtonStartWorker(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r15
  __int64 DeviceExtension; // rax
  _IRP *v4; // r13
  const char *v5; // rsi
  __int64 v6; // rdi
  int Status; // r14d
  unsigned __int8 MinorFunction; // r12
  KIRQL v9; // al
  POWER_STATE v10; // ebx
  const char **v11; // rbx
  GUID *v12; // r14
  char *Pool2; // rax
  __int64 v14; // rax
  const char *v15; // rdx
  const char *v16; // rcx
  int v17; // eax
  char v18; // r8
  NTSTATUS v19; // eax
  char v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // r8
  const char *v24; // rdx
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  const char *v27; // r8
  const char *v28; // rdx
  __int64 v29; // rax
  const char *v30; // rdx
  const char *v31; // rcx
  __int64 v32; // rax
  const char *v33; // rdx
  const char *v34; // rcx
  __int64 v35; // rax
  const char *v36; // rdx
  const char *v37; // rcx
  __int64 v38; // rcx
  char *IrpText; // rax
  const char *v40; // r8
  char v41; // r10
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp+7h] BYREF
  signed __int32 v44; // [rsp+D0h] [rbp+67h] BYREF
  ULONG DataSize; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE DeviceRegKey; // [rsp+E0h] [rbp+77h] BYREF
  PVOID Data; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 32);
  DeviceRegKey = 0LL;
  HIDWORD(IoStatus.Pointer) = 0;
  Data = 0LL;
  DestinationString = 0LL;
  DataSize = 0;
  v44 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v1);
  v4 = *(_IRP **)(a1 + 40);
  v5 = byte_140073290;
  v6 = DeviceExtension;
  Status = v4->IoStatus.Status;
  MinorFunction = v4->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( Status >= 0 )
  {
    if ( (*(_DWORD *)(DeviceExtension + 200) & 4) != 0 )
    {
      ACPIInternalRegisterPowerCallBack(
        (volatile signed __int64 *)DeviceExtension,
        (PCALLBACK_FUNCTION)ACPICMLidPowerStateCallBack);
      ACPICMLidPowerStateCallBack((PVOID)v6, 0LL, 0LL);
      ACPISetDeviceWorker(v6, 1);
    }
    else
    {
      IoStatus.Status = 0;
      IoStatus.Information = 0LL;
      v9 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      v10.SystemState = *(_SYSTEM_POWER_STATE *)(v6 + 536);
      KeReleaseSpinLock(&AcpiPowerLock, v9);
      ACPIInternalWaitWakeLoop(v1, 0, v10, 0LL, &IoStatus);
    }
    if ( (*(_DWORD *)(v6 + 8) & 0x2000LL) != 0 )
    {
      v11 = (const char **)(v6 + 616);
      v12 = &GUID_DEVICE_APPLICATIONLAUNCH_BUTTON;
      if ( !*(_QWORD *)(v6 + 616) )
      {
        v44 = _InterlockedExchangeAdd(&AcpipExperienceButtonInstanceID, 1u);
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 9uLL, 'SpcA');
        *v11 = Pool2;
        if ( Pool2 )
        {
          RtlStringCchPrintfA(Pool2, 9uLL, "%d", v44);
        }
        else
        {
          v14 = *(_QWORD *)(v6 + 8);
          v15 = byte_140073290;
          if ( (v14 & 0x200000000000LL) != 0 )
          {
            v16 = *(const char **)(v6 + 608);
            if ( (v14 & 0x400000000000LL) != 0 )
            {
              v15 = 0LL;
            }
          }
          else
          {
            v16 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0xEu,
              (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
              v6,
              v16,
              v15);
          }
        }
      }
      v17 = ACPIGet((__int64 *)v6, 1145653319, 268501000, 0LL, 0, 0LL, 0LL, (__int64)&Data, (__int64)&DataSize);
      v18 = v17;
      if ( v17 < 0 )
      {
        v32 = *(_QWORD *)(v6 + 8);
        v33 = byte_140073290;
        if ( (v32 & 0x200000000000LL) != 0 )
        {
          v34 = *(const char **)(v6 + 608);
          if ( (v32 & 0x400000000000LL) != 0 )
          {
            v33 = *v11;
          }
        }
        else
        {
          v34 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            5u,
            0x12u,
            (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
            v18,
            v6,
            v34,
            v33);
        }
      }
      else
      {
        v19 = IoOpenDeviceRegistryKey(v1, 1u, 0x20000u, &DeviceRegKey);
        v20 = v19;
        if ( v19 < 0 )
        {
          v29 = *(_QWORD *)(v6 + 8);
          v30 = byte_140073290;
          if ( (v29 & 0x200000000000LL) != 0 )
          {
            v31 = *(const char **)(v6 + 608);
            if ( (v29 & 0x400000000000LL) != 0 )
            {
              v30 = *v11;
            }
          }
          else
          {
            v31 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0x11u,
              (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
              v20,
              v6,
              v31,
              v30);
          }
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, L"UserHIDBlock");
          v21 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 3u, Data, DataSize);
          if ( v21 < 0 )
          {
            v22 = *(_QWORD *)(v6 + 8);
            v23 = byte_140073290;
            if ( (v22 & 0x200000000000LL) != 0 )
            {
              v24 = *(const char **)(v6 + 608);
              if ( (v22 & 0x400000000000LL) != 0 )
              {
                v23 = *v11;
              }
            }
            else
            {
              v24 = byte_140073290;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Lqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                5u,
                0xFu,
                (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
                v21,
                v6,
                v24,
                v23);
            }
          }
          RtlInitUnicodeString(&DestinationString, L"ButtonInstanceID");
          v44 = _strtoui64(*v11, 0LL, 10);
          v25 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &v44, 4u);
          if ( v25 < 0 )
          {
            v26 = *(_QWORD *)(v6 + 8);
            v27 = byte_140073290;
            if ( (v26 & 0x200000000000LL) != 0 )
            {
              v28 = *(const char **)(v6 + 608);
              if ( (v26 & 0x400000000000LL) != 0 )
              {
                v27 = *v11;
              }
            }
            else
            {
              v28 = byte_140073290;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Lqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                5u,
                0x10u,
                (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
                v25,
                v6,
                v28,
                v27);
            }
          }
          ZwClose(DeviceRegKey);
        }
      }
    }
    else
    {
      v12 = &GUID_DEVICE_SYS_BUTTON;
      ACPIRegisterForDeviceNotifications((ULONG_PTR)v1, (__int64)ACPICMButtonNotifyByDeviceObject, (__int64)v1);
      v11 = (const char **)(v6 + 616);
    }
    Status = ACPIInternalSetDeviceInterface(v1, v12);
    if ( Status < 0 )
    {
      v35 = *(_QWORD *)(v6 + 8);
      v36 = byte_140073290;
      if ( (v35 & 0x200000000000LL) != 0 )
      {
        v37 = *(const char **)(v6 + 608);
        if ( (v35 & 0x400000000000LL) != 0 )
        {
          v36 = *v11;
        }
      }
      else
      {
        v37 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x13u,
          (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
          Status,
          v6,
          v37,
          v36);
      }
    }
  }
  v4->IoStatus.Status = Status;
  v4->IoStatus.Information = 0LL;
  IofCompleteRequest(v4, 0);
  if ( v6 && (*(_QWORD *)(v6 + 8) & 0x200000000000LL) != 0 )
  {
    v5 = *(const char **)(v6 + 608);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v38, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
      (char)v4,
      IrpText,
      Status,
      v41,
      v5,
      v40);
  }
}
