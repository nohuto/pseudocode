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
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int8 MajorFunction; // al
  __int64 MinorFunction; // rcx
  unsigned int v11; // edi
  KPROCESSOR_MODE RequestorMode; // dl
  unsigned int v14; // eax
  unsigned int Status; // edi
  __int64 v16; // r8
  __int64 (__fastcall *v17)(ULONG_PTR, _IRP *); // rdi
  __int64 (__fastcall *v18)(ULONG_PTR, _IRP *); // r8
  __int64 v19; // rdi
  unsigned int (__fastcall *v20)(ULONG_PTR, _IRP *); // rdi
  unsigned int LowPart; // ecx
  bool v22; // zf
  __int64 DeviceExtension; // rax
  unsigned __int32 v24; // edi
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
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
    if ( (*(_BYTE *)(v6 + 8) & 4) != 0 )
    {
      v7 = 0LL;
      v6 = 0LL;
    }
    else
    {
      v7 = *(_QWORD *)(v6 + 24);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
    if ( v6 )
    {
      MajorFunction = CurrentStackLocation->MajorFunction;
      MinorFunction = CurrentStackLocation->MinorFunction;
      if ( CurrentStackLocation->MajorFunction == 15 )
      {
LABEL_7:
        v7 += 8LL;
        goto LABEL_8;
      }
      if ( MajorFunction == 22 )
      {
        v16 = *(_QWORD *)(v7 + 32);
        if ( (unsigned __int8)MinorFunction >= 4u )
        {
          v18 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v16 + 32);
        }
        else
        {
          v17 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v16 + 8 * MinorFunction);
          v18 = v17;
          if ( (_BYTE)MinorFunction == 2 && !CurrentStackLocation->Parameters.Create.Options )
          {
            LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            if ( *(_DWORD *)(v6 + 548) != LowPart )
            {
              v22 = *(_DWORD *)(v6 + 368) == 3;
              *(_DWORD *)(v6 + 548) = LowPart;
              if ( v22 && (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
              {
                EnableDisableRegionSpacesForDevice(v6, LowPart == 1);
                v18 = v17;
              }
            }
          }
        }
        if ( CurrentStackLocation->MinorFunction == 2
          && !CurrentStackLocation->Parameters.Create.Options
          && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
          && !_bittest64((const signed __int64 *)(v6 + 8), 0x33u)
          && (*(_DWORD *)(v6 + 1120) & 0x1000LL) != 0 )
        {
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
          a2->IoStatus.Status = 0;
          ACPIWakeDeferredRestoreEnables(v6, v8, (__int64)a2);
          v11 = 259;
          ACPIInternalDecrementIrpReferenceCount(v6);
          return v11;
        }
        if ( v18 )
        {
          v11 = v18(a1, a2);
LABEL_30:
          ACPIInternalDecrementIrpReferenceCount(v6);
          return v11;
        }
      }
      else
      {
        if ( MajorFunction != 27 )
        {
          if ( MajorFunction && MajorFunction != 2 )
          {
            if ( MajorFunction == 14 )
            {
              RequestorMode = a2->RequestorMode;
              if ( !RequestorMode
                || (a2->Flags & 0x400000) != 0
                || RootDeviceExtension
                && a1 == *(_QWORD *)(RootDeviceExtension + 768)
                && SeSinglePrivilegeCheck((LUID)7LL, RequestorMode) )
              {
                goto LABEL_7;
              }
              v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
              if ( v14 == 3325956
                || v14 == 3325952
                || (v25 = v14 - 3325968, (unsigned int)v25 <= 0x38)
                && (v26 = 0x111110001111111LL, _bittest64(&v26, v25)) )
              {
                Status = -1073741637;
                a2->IoStatus.Status = -1073741637;
              }
              else
              {
                DeviceExtension = ACPIInternalGetDeviceExtension(a1);
                if ( *(_QWORD *)(DeviceExtension + 776) )
                {
                  ++a2->CurrentLocation;
                  ++a2->Tail.Overlay.CurrentStackLocation;
                  v24 = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
                  ACPIInternalDecrementIrpReferenceCount(v6);
                  return v24;
                }
                Status = a2->IoStatus.Status;
              }
              IofCompleteRequest(a2, 0);
              ACPIInternalDecrementIrpReferenceCount(v6);
              return Status;
            }
            if ( MajorFunction == 23 )
            {
              v7 += 40LL;
            }
            else
            {
              v7 += 48LL;
            }
          }
LABEL_8:
          if ( *(_QWORD *)v7 )
          {
            v11 = (*(__int64 (__fastcall **)(ULONG_PTR, _IRP *))v7)(a1, a2);
          }
          else
          {
            v11 = -1073741822;
            a2->IoStatus.Status = -1073741822;
            IofCompleteRequest(a2, 0);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent(*(PRKEVENT *)(v6 + 752), 0, 0);
          }
          return v11;
        }
        if ( (_BYTE)MinorFunction )
        {
          v19 = *(_QWORD *)(v7 + 24);
          if ( (unsigned __int8)MinorFunction >= 0x1Au )
          {
            v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v19 + 208);
          }
          else
          {
            v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v19 + 8 * MinorFunction);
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
                if ( v20 )
                {
                  return v20(a1, a2);
                }
                else
                {
                  v11 = -1073741822;
                  a2->IoStatus.Status = -1073741822;
                  IofCompleteRequest(a2, 0);
                }
                return v11;
            }
          }
        }
        else
        {
          v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v7 + 16);
        }
        if ( v20 )
        {
          v11 = v20(a1, a2);
          ACPIInternalDecrementIrpReferenceCount(v6);
          return v11;
        }
      }
      v11 = -1073741822;
      a2->IoStatus.Status = -1073741822;
      IofCompleteRequest(a2, 0);
      goto LABEL_30;
    }
  }
  else
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x11u,
      (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
      a1,
      a2);
  }
  a2->IoStatus.Status = -1073741810;
  IofCompleteRequest(a2, 0);
  return 3221225486LL;
}
