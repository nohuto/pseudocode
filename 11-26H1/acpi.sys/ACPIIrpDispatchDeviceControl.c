/*
 * XREFs of ACPIIrpDispatchDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalErrorEx
 *     ACPIAmliEvaluateOsc
 *     ACPIAsyncAcquireGlobalLock
 *     ACPIDispatchForwardIrp
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceInformation
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 *     ACPIIoctlQueryDeviceBiosName
 *     ACPIIoctlTranslateBiosResources
 *     ACPIQueryDeviceBiosNameEx
 *     AcpiRegisterDeviceFirmwareLockHandler
 *     ACPIReleaseGlobalLock
 *     AcpiUnregisterDeviceFirmwareLockHandler
 *     Feature_Servicing_FfaAcpiNonPagedResume__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 */

__int64 __fastcall ACPIIrpDispatchDeviceControl(ULONG_PTR BugCheckParameter3, PIRP Irp, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  KPROCESSOR_MODE RequestorMode; // dl
  unsigned int LowPart; // ecx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v12; // edi
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int Options; // ebx
  unsigned int Length; // ebp
  __int64 *v18; // rcx
  _IRP *MasterIrp; // rdx
  _IRP *v20; // rcx
  LUID v21; // rax
  unsigned int v22; // ebx
  __int64 DeviceExtension; // rax
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ebx
  _IRP *v27; // rbx
  _MDL *Pool2; // rax
  unsigned int v29; // eax
  _IRP *v30; // rbx
  _MDL *MdlAddress; // rbx
  bool v32; // cf
  _IRP *v33; // rdx
  int v34; // edx
  unsigned int v35; // eax
  unsigned __int64 v36; // rbx
  unsigned int v37; // eax
  _IRP *v38; // rdx
  _IRP *v39; // rcx
  unsigned int v40; // ebx
  _IRP *v41; // rbx
  ULONG_PTR v42; // rbp
  __int64 v43; // r8
  int MdlAddress_high; // ecx
  int v45[4]; // [rsp+30h] [rbp-48h] BYREF
  LUID PrivilegeValue[2]; // [rsp+40h] [rbp-38h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  RequestorMode = Irp->RequestorMode;
  PrivilegeValue[0] = (LUID)7LL;
  if ( !RequestorMode )
  {
    goto LABEL_14;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (Irp->Flags & 0x400000) != 0 )
  {
    if ( LowPart != 3325952 && LowPart != 3325956 )
    {
      v9 = LowPart - 3325976;
      if ( (unsigned int)v9 > 0x30 )
      {
        return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
      }
      v10 = 0x1111100011111LL;
      if ( !_bittest64(&v10, v9) )
      {
        return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
      }
    }
LABEL_14:
    switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
    {
      case 0x32C000u:
      case 0x32C01Cu:
      case 0x32C040u:
      case 0x32C048u:
        return (unsigned int)ACPIIoctlAsyncEvalControlMethod(BugCheckParameter3, Irp, (__int64)CurrentStackLocation, a4);
      case 0x32C004u:
      case 0x32C018u:
      case 0x32C03Cu:
      case 0x32C044u:
        return (unsigned int)ACPIIoctlEvalControlMethod(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      case 0x32C008u:
        Options = CurrentStackLocation->Parameters.Create.Options;
        Length = CurrentStackLocation->Parameters.Read.Length;
        PrivilegeValue[0] = 0LL;
        v18 = *(__int64 **)(ACPIInternalGetDeviceExtension(BugCheckParameter3) + 760);
        Irp->IoStatus.Information = 32LL;
        if ( Options < 0x20 )
        {
          goto LABEL_23;
        }
        if ( Length >= 0x10 )
        {
          MasterIrp = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&MasterIrp->Type == 1215263297 )
          {
            v12 = RegisterOperationRegionHandler(
                    v18,
                    *(_DWORD *)&MasterIrp->AllocationProcessorNumber,
                    (unsigned int)MasterIrp->MdlAddress,
                    *(_QWORD *)&MasterIrp->Flags,
                    (__int64)MasterIrp->AssociatedIrp.MasterIrp,
                    (unsigned int **)PrivilegeValue);
            if ( v12 < 0 )
            {
LABEL_31:
              Irp->IoStatus.Information = 0LL;
            }
            else
            {
              v20 = Irp->AssociatedIrp.MasterIrp;
              v21 = PrivilegeValue[0];
              *(_DWORD *)&v20->Type = 1215264065;
              v20->MdlAddress = (_MDL *)v21;
              Irp->IoStatus.Information = 16LL;
            }
          }
          else
          {
            v12 = -1072431089;
          }
        }
        else
        {
          v12 = -1073741789;
        }
        goto LABEL_32;
      case 0x32C00Cu:
        v22 = CurrentStackLocation->Parameters.Create.Options;
        DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
        if ( v22 < 0x10 )
        {
          goto LABEL_34;
        }
        v24 = UnRegisterOperationRegionHandler(
                *(__int64 **)(DeviceExtension + 760),
                (__int64 *)Irp->AssociatedIrp.MasterIrp->MdlAddress);
        goto LABEL_30;
      case 0x32C010u:
        v25 = CurrentStackLocation->Parameters.Read.Length;
        Irp->IoStatus.Information = 0LL;
        if ( v25 >= 0x10 )
        {
          v27 = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&v27->Type == 1281843521 )
          {
            Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'LpcA');
            if ( Pool2 )
            {
              v27->MdlAddress = Pool2;
              Irp->IoStatus.Information = 16LL;
              Pool2->Size = 1;
              Pool2->Next = (_MDL *)Irp;
              v12 = 259;
              v26 = ACPIAsyncAcquireGlobalLock((__int64)Pool2);
              if ( v26 == 259 )
              {
                Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                return (unsigned int)v12;
              }
            }
            else
            {
              v26 = -1073741670;
            }
          }
          else
          {
            v26 = -1073741585;
          }
        }
        else
        {
          v26 = -1073741820;
        }
        Irp->IoStatus.Status = v26;
        IofCompleteRequest(Irp, 0);
        return v26;
      case 0x32C014u:
        v29 = CurrentStackLocation->Parameters.Create.Options;
        Irp->IoStatus.Information = 0LL;
        if ( v29 < 0x10 )
        {
LABEL_23:
          v12 = -1073741820;
        }
        else
        {
          v30 = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&v30->Type == 1281847873 )
          {
            MdlAddress = v30->MdlAddress;
            v12 = ACPIReleaseGlobalLock((__int64)MdlAddress);
            ExFreePoolWithTag(MdlAddress, 'LpcA');
          }
          else
          {
            v12 = -1073741585;
          }
        }
        goto LABEL_32;
      case 0x32C020u:
        return (unsigned int)ACPIIoctlEnumChildren(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      case 0x32C024u:
        return (unsigned int)ACPIIoctlQueryDeviceBiosName(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      case 0x32C028u:
        return (unsigned int)ACPIIoctlGetDeviceInformation(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      case 0x32C02Cu:
        return (unsigned int)ACPIIoctlTranslateBiosResources(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      case 0x32C030u:
        v37 = CurrentStackLocation->Parameters.Create.Options;
        Irp->IoStatus.Information = 32LL;
        if ( v37 < 0x20 )
        {
          goto LABEL_34;
        }
        v38 = Irp->AssociatedIrp.MasterIrp;
        if ( *(_DWORD *)&v38->Type != 1382433857 || !v38->AllocationProcessorNumber )
        {
          goto LABEL_69;
        }
        v24 = AcpiRegisterDeviceFirmwareLockHandler(
                (PVOID)BugCheckParameter3,
                (int)v38->MdlAddress,
                *(_QWORD *)&v38->Flags,
                (__int64)v38->AssociatedIrp.MasterIrp);
        goto LABEL_30;
      case 0x32C034u:
        if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
        {
LABEL_34:
          v12 = -1073741820;
        }
        else
        {
          v39 = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&v39->Type == 1432765505 && v39->AllocationProcessorNumber )
          {
            v24 = AcpiUnregisterDeviceFirmwareLockHandler((int)v39->MdlAddress, *(_QWORD *)&v39->Flags);
LABEL_30:
            v12 = v24;
          }
          else
          {
LABEL_69:
            v12 = -1072431089;
          }
        }
        goto LABEL_31;
      case 0x32C038u:
        if ( (unsigned int)Feature_Servicing_FfaAcpiNonPagedResume__private_IsEnabledDeviceUsageNoInline() )
        {
          return (unsigned int)ACPIIoctlGetDeviceSpecificDataNonPaged(
                                 BugCheckParameter3,
                                 Irp,
                                 (__int64)CurrentStackLocation);
        }
        else
        {
          return (unsigned int)ACPIIoctlGetDeviceSpecificData(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
        }
      case 0x32C04Cu:
        v40 = CurrentStackLocation->Parameters.Create.Options;
        Irp->IoStatus.Information = 0LL;
        ExAcquirePushLockExclusiveEx(&Usb4FeatureControlPushLock, 0);
        if ( v40 >= 0x18 )
        {
          v41 = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&v41->Type == 1432569153 && v41->AllocationProcessorNumber )
          {
            if ( (AcpiUsb4FeatureControlGranted & HIDWORD(v41->MdlAddress)) == AcpiUsb4FeatureControlGranted )
            {
              PrivilegeValue[0].LowPart = LOBYTE(v41->Reserved1);
              PrivilegeValue[0].HighPart = (int)v41->MdlAddress;
              PrivilegeValue[1].LowPart = HIDWORD(v41->MdlAddress);
              v42 = ACPIInternalGetDeviceExtension(BugCheckParameter3);
              *(_OWORD *)v45 = SB_OSC_USB4_UUID;
              v12 = ACPIAmliEvaluateOsc(*(__int64 **)(v42 + 760), (__int64)v45, v43, 3u, PrivilegeValue);
              if ( v12 >= 0 )
              {
                MdlAddress_high = HIDWORD(v41->MdlAddress);
                BYTE1(v41->Reserved2) = Usb4OscReEvaluated;
                BYTE2(v41->Reserved2) = Usb4ControlRetained;
                LOBYTE(v41->Reserved2) = 1;
                if ( (PrivilegeValue[1].LowPart | MdlAddress_high) != MdlAddress_high )
                {
                  ACPIInternalErrorEx(0x1314CEuLL, *(_QWORD *)(v42 + 768), v42);
                }
                if ( !LOBYTE(v41->Reserved1) )
                {
                  AcpiUsb4FeatureControlGranted = PrivilegeValue[1].LowPart;
                }
                v41->Flags = PrivilegeValue[1].LowPart;
              }
              else
              {
                LOBYTE(v41->Reserved2) = 0;
              }
            }
            else
            {
              v12 = -1073741823;
            }
          }
          else
          {
            v12 = -1072431089;
          }
        }
        else
        {
          v12 = -1073741820;
        }
        ExReleasePushLockEx((__int64)&Usb4FeatureControlPushLock, 0LL);
        Irp->IoStatus.Information = 24LL;
        goto LABEL_32;
      case 0x32C050u:
        v32 = CurrentStackLocation->Parameters.Create.Options < 8;
        *(_OWORD *)&PrivilegeValue[0].LowPart = 0LL;
        if ( v32 )
        {
          v12 = -1073741820;
        }
        else
        {
          v33 = Irp->AssociatedIrp.MasterIrp;
          if ( *(_DWORD *)&v33->Type == 1114721857 )
          {
            v34 = *(_DWORD *)&v33->AllocationProcessorNumber;
            if ( (v34 & 0xFFFFFFFB) != 0 )
            {
              v12 = -1073741585;
            }
            else
            {
              Irp->IoStatus.Information = 0LL;
              v12 = ACPIQueryDeviceBiosNameEx(BugCheckParameter3, v34 | 1u, (UNICODE_STRING *)PrivilegeValue);
              if ( v12 >= 0 )
              {
                v35 = LOWORD(PrivilegeValue[0].LowPart) + 2;
                if ( CurrentStackLocation->Parameters.Read.Length >= v35 )
                {
                  v36 = v35;
                  memmove(Irp->AssociatedIrp.MasterIrp, *(const void **)&PrivilegeValue[1], v35);
                  Irp->IoStatus.Information = v36;
                }
                else
                {
                  v12 = -1073741789;
                }
              }
            }
          }
          else
          {
            v12 = -1073741585;
          }
        }
        if ( PrivilegeValue[1] )
        {
          ExFreePoolWithTag(*(PVOID *)&PrivilegeValue[1], 'SpcA');
          *(_OWORD *)&PrivilegeValue[0].LowPart = 0LL;
        }
        goto LABEL_32;
      default:
        return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
    }
  }
  if ( RootDeviceExtension && BugCheckParameter3 == *(_QWORD *)(RootDeviceExtension + 768) && LowPart == 3325952 )
  {
    if ( SeSinglePrivilegeCheck(PrivilegeValue[0], RequestorMode) )
    {
      goto LABEL_14;
    }
  }
  else if ( LowPart != 3325956 )
  {
    v14 = LowPart - 3325968;
    if ( (unsigned int)v14 > 0x38 || (v15 = 0x111110001111111LL, !_bittest64(&v15, v14)) )
    {
      if ( LowPart != 3325952 )
      {
        return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
      }
    }
  }
  v12 = -1073741637;
LABEL_32:
  Irp->IoStatus.Status = v12;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v12;
}
