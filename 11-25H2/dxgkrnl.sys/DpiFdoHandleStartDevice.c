/*
 * XREFs of DpiFdoHandleStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiDetermineResourceListSize
 *     DpiEnableD3Requests
 *     DpiFdoIsMdmDeviceAndOwnsMux
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFilterOutVgaResources
 *     DpiReadPnpRegistryValue
 *     memmove
 *     WindowsQueryLicenseDWORD
 */

__int64 __fastcall DpiFdoHandleStartDevice(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  ULONG_PTR v9; // r8
  bool v10; // r15
  __int64 Status; // rsi
  _DWORD *SecurityContext; // rdx
  UNICODE_STRING *v14; // rax
  __int64 v15; // rcx
  int PnpRegistryValue; // eax
  _DWORD *p_Length; // rcx
  size_t v18; // r12
  PVOID Pool2; // rax
  int v20; // eax
  bool v21; // zf
  _WORD *StartContext; // r14
  int v23; // eax
  NTSTATUS v24; // eax
  void *v25; // rdx
  PIRP v26; // rax
  void *v27; // rdx
  PIRP v28; // rax
  int v30; // eax
  void *v31; // rcx
  bool v32; // [rsp+40h] [rbp-89h] BYREF
  char v33; // [rsp+41h] [rbp-88h]
  unsigned int v34; // [rsp+44h] [rbp-85h] BYREF
  int v35; // [rsp+48h] [rbp-81h] BYREF
  int v36; // [rsp+4Ch] [rbp-7Dh] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-79h] BYREF
  ULONG_PTR v38; // [rsp+58h] [rbp-71h] BYREF
  UNICODE_STRING *v39; // [rsp+60h] [rbp-69h] BYREF
  _DWORD *v40; // [rsp+68h] [rbp-61h]
  UNICODE_STRING *FileName; // [rsp+70h] [rbp-59h]
  HANDLE ThreadHandle; // [rsp+78h] [rbp-51h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-49h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-11h]
  int v45; // [rsp+C0h] [rbp-9h]
  __int64 v46; // [rsp+C8h] [rbp-1h]
  __int128 v47; // [rsp+D0h] [rbp+7h]
  __int128 v48; // [rsp+E0h] [rbp+17h]
  char v50; // [rsp+140h] [rbp+77h]
  unsigned __int8 v51; // [rsp+148h] [rbp+7Fh] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v50 = 0;
  v33 = 0;
  v40 = 0LL;
  FileName = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v34 = 0;
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v7 = WindowsQueryLicenseDWORD(v6, &v34);
  if ( v7 < 0 )
  {
    v8 = 1;
    v34 = 1;
    WdLogSingleEntry1(4LL, v7);
    WdLogGlobalForLineNumber = 7363;
  }
  else
  {
    v8 = v34;
    WdLogSingleEntry1(4LL, v34);
    WdLogGlobalForLineNumber = 7350;
  }
  v35 = 1;
  QueryTable.QueryRoutine = 0LL;
  v44 = 0LL;
  QueryTable.Name = L"MultiMonSupport";
  v45 = 0;
  v46 = 0LL;
  QueryTable.EntryContext = &v35;
  QueryTable.DefaultData = &v35;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v47 = 0LL;
  v48 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v9 = 0LL;
  if ( !v35 )
  {
    v8 = 0;
  }
  v34 = v8;
  if ( !v8
    && DeviceExtension[4] == 1953656900
    && DeviceExtension[5] == 2
    && !DpiFdoIsPostDevice((__int64)DeviceObject)
    && *((_BYTE *)DeviceExtension + 480) == (_BYTE)v9 )
  {
    v10 = 1;
    LODWORD(Status) = -1071774664;
    WdLogSingleEntry1((unsigned int)(v9 + 3), *((_QWORD *)DeviceExtension + 3));
    WdLogGlobalForLineNumber = 7410;
    goto LABEL_97;
  }
  if ( *((_BYTE *)DeviceExtension + 1158) != (_BYTE)v9 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016D4B0);
    if ( !dword_14016D4E8++ )
    {
      KeClearEvent(&stru_14016D4F0);
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016D4B0);
    v9 = 0LL;
    v33 = 1;
  }
  DeviceExtension[678] = v8;
  if ( *((_BYTE *)DeviceExtension + 1155) == 1 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    v38 = v9;
    v39 = (UNICODE_STRING *)v9;
    if ( SecurityContext )
    {
      FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      v40 = SecurityContext;
      DpiFilterOutVgaResources((__int64)DeviceExtension, SecurityContext, &v38, 0);
      DpiFilterOutVgaResources(
        (__int64)DeviceExtension,
        &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length,
        &v39,
        1);
      if ( v38 )
      {
        v14 = v39;
        if ( v39 )
        {
          CurrentStackLocation->Parameters.WMI.ProviderId = v38;
          CurrentStackLocation->Parameters.QueryDirectory.FileName = v14;
          v50 = 1;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 7478;
    }
  }
  if ( !DpiFdoIsPostDevice((__int64)DeviceObject) && DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
  {
    v36 = 0;
    PnpRegistryValue = DpiReadPnpRegistryValue(v15, L"DisableNonPOSTDevice", (char *)&v36, 4u, 2);
    if ( PnpRegistryValue >= 0 )
    {
      if ( v36 )
      {
        LODWORD(Status) = -1073741823;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 7527;
LABEL_37:
        v10 = 0;
LABEL_97:
        if ( DeviceExtension[59] == 1 )
        {
          v30 = DeviceExtension[60];
          --DeviceExtension[69];
          DeviceExtension[59] = v30;
          DeviceExtension[60] = DeviceExtension[(DeviceExtension[69] & 7) + 61];
        }
        v31 = (void *)*((_QWORD *)DeviceExtension + 164);
        if ( v31 )
        {
          ExFreePoolWithTag(v31, 0);
          *((_QWORD *)DeviceExtension + 164) = 0LL;
        }
        if ( !v10 )
        {
          DxgCreateLiveDumpWithWdLogs(0x193u, 2050LL, (int)Status, DeviceExtension[59], DeviceExtension[60], 0);
        }
        goto LABEL_89;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, PnpRegistryValue);
      WdLogGlobalForLineNumber = 7514;
    }
  }
  IoForwardIrpSynchronously(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
  Status = Irp->IoStatus.Status;
  if ( (int)Status < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      (unsigned int)DeviceExtension[136],
      Status,
      (unsigned int)DeviceExtension[281],
      (unsigned int)DeviceExtension[282],
      *(_QWORD *)(*((_QWORD *)DeviceExtension + 5) + 152LL));
    WdLogGlobalForLineNumber = 7552;
    v10 = (_DWORD)Status == -1073741810
       && *(_BYTE *)(*((_QWORD *)DeviceExtension + 5) + 134LL)
       && RtlCompareMemory(DeviceExtension + 136, &GUID_BUS_TYPE_USB, 0x10uLL) == 16;
    goto LABEL_97;
  }
  p_Length = &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length;
  if ( p_Length )
  {
    DpiDetermineResourceListSize(p_Length, (int *)&NumberOfBytes);
    v18 = (unsigned int)NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'trpD');
    *((_QWORD *)DeviceExtension + 164) = Pool2;
    if ( !Pool2 )
    {
      LODWORD(Status) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 7598;
      goto LABEL_37;
    }
    memmove(Pool2, CurrentStackLocation->Parameters.QueryDirectory.FileName, v18);
    if ( v50 == 1 )
    {
      ExFreePoolWithTag(CurrentStackLocation->Parameters.Create.SecurityContext, 0);
      ExFreePoolWithTag(CurrentStackLocation->Parameters.QueryDirectory.FileName, 0);
      CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)v40;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = FileName;
    }
  }
  DeviceExtension[(DeviceExtension[69] & 7) + 61] = DeviceExtension[60];
  v20 = DeviceExtension[59];
  ++DeviceExtension[69];
  DeviceExtension[60] = v20;
  DeviceExtension[59] = 1;
  if ( DeviceExtension[4] != 1953656900 || DeviceExtension[5] != 2 )
  {
LABEL_48:
    if ( !(_BYTE)word_14016CEE0 )
    {
      goto LABEL_51;
    }
    goto LABEL_49;
  }
  if ( !*((_BYTE *)DeviceExtension + 2717) )
  {
    HIBYTE(word_14016CEE0) = 1;
    goto LABEL_48;
  }
  LOBYTE(word_14016CEE0) = 1;
LABEL_49:
  if ( HIBYTE(word_14016CEE0) )
  {
    KeSetEvent(&stru_14016CEE8, 0, 0);
  }
LABEL_51:
  v51 = 0;
  v32 = 0;
  if ( *((_BYTE *)DeviceExtension + 2716)
    || (int)DpiFdoIsMdmDeviceAndOwnsMux((__int64)DeviceObject, &v51, &v32) < 0
    || !v51 )
  {
    if ( qword_14016D1F8 )
    {
      goto LABEL_65;
    }
    if ( DeviceExtension[4] != 1953656900 || DeviceExtension[5] != 2 )
    {
      if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) && *((_QWORD *)DeviceExtension + 354) )
      {
        qword_14016D1F8 = *((_QWORD *)DeviceExtension + 354);
      }
      goto LABEL_65;
    }
    if ( DpiFdoIsPostDevice((__int64)DeviceObject) )
    {
LABEL_61:
      qword_14016D1F8 = (__int64)DeviceObject;
      goto LABEL_65;
    }
    v21 = *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) == 0;
  }
  else
  {
    v21 = !v32;
  }
  if ( !v21 )
  {
    goto LABEL_61;
  }
LABEL_65:
  if ( !*((_BYTE *)DeviceExtension + 480)
    && *((_BYTE *)DeviceExtension + 1153)
    && !DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject) )
  {
    WdLogSingleEntry1(4LL, (__int64)DeviceObject);
    WdLogGlobalForLineNumber = 7729;
    v10 = 1;
    LODWORD(Status) = -1071774664;
    goto LABEL_97;
  }
  if ( byte_14016CEE2 && !*((_BYTE *)DeviceExtension + 1158) )
  {
    ThreadHandle = 0LL;
    StartContext = ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
    if ( !StartContext )
    {
      LODWORD(Status) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 7773;
LABEL_73:
      v10 = 0;
      goto LABEL_97;
    }
    if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL)
      || (v21 = !DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject), v23 = 0, !v21) )
    {
      v23 = 2;
    }
    *(_DWORD *)StartContext = v23;
    StartContext[2] = 0;
    *((_DWORD *)StartContext + 131) = 0;
    v24 = PsCreateSystemThread(
            &ThreadHandle,
            0x1FFFFFu,
            0LL,
            0LL,
            0LL,
            (PKSTART_ROUTINE)DpiFdoStartAdapterThread,
            StartContext);
    LODWORD(Status) = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(2LL, v24);
      WdLogGlobalForLineNumber = 7804;
      ExFreePoolWithTag(StartContext, 'trpD');
      goto LABEL_73;
    }
    ZwClose(ThreadHandle);
  }
  DeviceExtension[71] = 1;
  DeviceExtension[70] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  v10 = 0;
  if ( (int)Status < 0 )
  {
    goto LABEL_97;
  }
  if ( DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
  {
    v25 = (void *)*((_QWORD *)DeviceExtension + 687);
    if ( v25 )
    {
      v26 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 1352), v25);
      *((_QWORD *)DeviceExtension + 687) = 0LL;
      if ( v26 )
      {
        *((_BYTE *)DeviceExtension + 5524) = 1;
        v26->IoStatus.Status = 0;
        v26->IoStatus.Information = 0LL;
        IofCompleteRequest(v26, 0);
        IoInvalidateDeviceState(*((PDEVICE_OBJECT *)DeviceExtension + 19));
      }
    }
    v27 = (void *)*((_QWORD *)DeviceExtension + 691);
    if ( v27 )
    {
      v28 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 1352), v27);
      *((_QWORD *)DeviceExtension + 691) = 0LL;
      if ( v28 )
      {
        *((_BYTE *)DeviceExtension + 5556) = 1;
        v28->IoStatus.Status = 0;
        v28->IoStatus.Information = 0LL;
        IofCompleteRequest(v28, 0);
      }
    }
  }
LABEL_89:
  if ( v33 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016D4B0);
    if ( !--dword_14016D4E8 )
    {
      KeSetEvent(&stru_14016D4F0, 0, 0);
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016D4B0);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  ReleaseMiniportListMutex();
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 1);
  return (unsigned int)Status;
}
