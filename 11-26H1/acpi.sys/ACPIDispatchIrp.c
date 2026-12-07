/*
 * XREFs of ACPIDispatchIrp
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalErrorEx
 *     _guard_dispatch_icall
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalNotifyAvailableDeviceObject
 *     ACPIThermalReleaseCoolingInterfaces
 *     ACPIWakeDeferredRestoreEnables
 *     ACPIWakeEmptyRequestQueue
 *     EnableDisableRegionSpacesForDevice
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ACPIDispatchIrp(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  KIRQL v5; // al
  __int64 v6; // rbx
  KIRQL v7; // dl
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned __int8 MajorFunction; // al
  __int64 MinorFunction; // rcx
  unsigned __int32 Status; // edi
  KPROCESSOR_MODE RequestorMode; // dl
  unsigned int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(ULONG_PTR, _IRP *); // rdi
  __int64 v18; // rdi
  unsigned int (__fastcall *v19)(ULONG_PTR, _IRP *); // rdi
  unsigned int LowPart; // eax
  bool v21; // zf
  __int64 DeviceExtension; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  memset(&Event, 0, sizeof(Event));
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 16) != 1599293264 )
    {
      ACPIInternalErrorEx(0x90234uLL, a1, *(_QWORD *)(a1 + 64));
    }
    v7 = v5;
    if ( (*(_BYTE *)(v6 + 8) & 4) == 0 )
    {
      v8 = *(_QWORD *)(v6 + 24);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
      MajorFunction = CurrentStackLocation->MajorFunction;
      MinorFunction = CurrentStackLocation->MinorFunction;
      if ( CurrentStackLocation->MajorFunction == 15 )
      {
        goto LABEL_5;
      }
      if ( MajorFunction == 22 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( (unsigned __int8)MinorFunction >= 4u )
        {
          v17 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v16 + 32);
        }
        else
        {
          v17 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v16 + 8 * MinorFunction);
          if ( (_BYTE)MinorFunction == 2 && !CurrentStackLocation->Parameters.Create.Options )
          {
            LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            if ( *(_DWORD *)(v6 + 548) != LowPart )
            {
              v21 = *(_DWORD *)(v6 + 368) == 3;
              *(_DWORD *)(v6 + 548) = LowPart;
              if ( v21 && (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
              {
                EnableDisableRegionSpacesForDevice(v6, LowPart == 1);
              }
            }
          }
        }
        if ( CurrentStackLocation->MinorFunction == 2
          && !CurrentStackLocation->Parameters.Create.Options
          && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
          && (*(_QWORD *)(v6 + 8) & 0x8000000000000LL) == 0
          && (*(_DWORD *)(v6 + 1008) & 0x1000LL) != 0 )
        {
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
          a2->IoStatus.Status = 0;
          ACPIWakeDeferredRestoreEnables(v6, v9, (__int64)a2);
          Status = 259;
        }
        else if ( v17 )
        {
          Status = v17(a1, a2);
        }
        else
        {
          Status = -1073741822;
          a2->IoStatus.Status = -1073741822;
          IofCompleteRequest(a2, 0);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
        {
          return Status;
        }
LABEL_29:
        KeSetEvent(*(PRKEVENT *)(v6 + 752), 0, 0);
        return Status;
      }
      if ( MajorFunction == 27 )
      {
        if ( (_BYTE)MinorFunction )
        {
          v18 = *(_QWORD *)(v8 + 24);
          if ( (unsigned __int8)MinorFunction >= 0x1Au )
          {
            v19 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v18 + 208);
          }
          else
          {
            v19 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v18 + 8 * MinorFunction);
            switch ( (_BYTE)MinorFunction )
            {
              case 0xB:
                if ( (*(_DWORD *)(v6 + 8) & 0x200LL) == 0 )
                {
                  _InterlockedOr64((volatile signed __int64 *)(v6 + 8), 0x200uLL);
                }
                break;
              case 7:
                if ( *(_DWORD *)(v6 + 368) == 2 && (*(_DWORD *)(v6 + 8) & 0x200LL) != 0 )
                {
                  *(_DWORD *)(v6 + 372) = 2;
                  *(_DWORD *)(v6 + 368) = 3;
                  ACPIInternalNotifyAvailableDeviceObject(v6);
                  if ( (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
                  {
                    EnableDisableRegionSpacesForDevice(v6, 1);
                  }
                  ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck((_QWORD *)v6);
                }
                break;
              case 2:
              case 0x17:
                if ( *(_DWORD *)(v6 + 368) == 3 )
                {
                  if ( (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
                  {
                    EnableDisableRegionSpacesForDevice(v6, 0);
                  }
                  *(_DWORD *)(v6 + 372) = 3;
                  *(_DWORD *)(v6 + 368) = 2;
                }
                ACPIThermalReleaseCoolingInterfaces(v6);
                _InterlockedAnd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFDFFuLL);
                KeInitializeEvent(&Event, SynchronizationEvent, 0);
                *(_QWORD *)(v6 + 752) = &Event;
                ACPIWakeEmptyRequestQueue(v6);
                ACPIInternalDecrementIrpReferenceCount(v6);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
                {
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                }
                _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
                *(_QWORD *)(v6 + 752) = 0LL;
                if ( v19 )
                {
                  return v19(a1, a2);
                }
                else
                {
                  Status = -1073741822;
                  a2->IoStatus.Status = -1073741822;
                  IofCompleteRequest(a2, 0);
                }
                return Status;
            }
          }
        }
        else
        {
          v19 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v8 + 16);
        }
        if ( v19 )
        {
          Status = v19(a1, a2);
          goto LABEL_38;
        }
        Status = -1073741822;
      }
      else
      {
        if ( !MajorFunction || MajorFunction == 2 )
        {
          goto LABEL_6;
        }
        if ( MajorFunction != 14 )
        {
          if ( MajorFunction == 23 )
          {
            v8 += 40LL;
          }
          else
          {
            v8 += 48LL;
          }
          goto LABEL_6;
        }
        RequestorMode = a2->RequestorMode;
        if ( !RequestorMode
          || (a2->Flags & 0x400000) != 0
          || RootDeviceExtension
          && a1 == *(_QWORD *)(RootDeviceExtension + 768)
          && SeSinglePrivilegeCheck((LUID)7LL, RequestorMode) )
        {
LABEL_5:
          v8 += 8LL;
LABEL_6:
          if ( *(_QWORD *)v8 )
          {
            Status = (*(__int64 (__fastcall **)(ULONG_PTR, _IRP *))v8)(a1, a2);
          }
          else
          {
            Status = -1073741822;
            a2->IoStatus.Status = -1073741822;
            IofCompleteRequest(a2, 0);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
          {
            return Status;
          }
          goto LABEL_29;
        }
        v15 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( v15 != 3325956 && v15 != 3325952 )
        {
          v23 = v15 - 3325968;
          if ( (unsigned int)v23 > 0x38 || (v24 = 0x111110001111111LL, !_bittest64(&v24, v23)) )
          {
            DeviceExtension = ACPIInternalGetDeviceExtension(a1);
            if ( *(_QWORD *)(DeviceExtension + 776) )
            {
              ++a2->CurrentLocation;
              ++a2->Tail.Overlay.CurrentStackLocation;
              Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
              ACPIInternalDecrementIrpReferenceCount(v6);
              return Status;
            }
            Status = a2->IoStatus.Status;
            goto LABEL_21;
          }
        }
        Status = -1073741637;
      }
      a2->IoStatus.Status = Status;
LABEL_21:
      IofCompleteRequest(a2, 0);
LABEL_38:
      ACPIInternalDecrementIrpReferenceCount(v6);
      return Status;
    }
  }
  else
  {
    v7 = v5;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x11u,
      (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
      a1,
      a2);
  }
  a2->IoStatus.Status = -1073741810;
  IofCompleteRequest(a2, 0);
  return 3221225486LL;
}
