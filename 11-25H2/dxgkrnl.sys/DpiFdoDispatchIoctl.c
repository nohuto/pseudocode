/*
 * XREFs of DpiFdoDispatchIoctl
 * Callers:
 *     DpiDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     __security_check_cookie
 *     DpiFdoGetVirtualGpuType
 *     DpiFdoIsPostDevice
 *     DpiFlexIovMitigationUpdate
 *     DpiGetVirtualizationFlags
 *     DpiIndirectDdiIoControl
 *     DpiLiveMigrationWaitForFence
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovEventComplete
 *     DpiSriovNotification
 *     DxgkDdiCreateVirtualGpu
 *     DxgkDdiDestroyVirtualGpu
 *     DxgkDdiEndLiveMigration
 *     DxgkDdiGetDirtyBitplane
 *     DxgkDdiGetGpuPartitionInfo
 *     DxgkDdiGetVirtualGpuInfo
 *     DxgkDdiGetVirtualGpuProfile
 *     DxgkDdiPrepareLiveMigration
 *     DxgkDdiQueryMitigatedRangeCount
 *     DxgkDdiQueryMitigatedRanges
 *     DxgkDdiQueryPhysicalFunctionLuid
 *     DxgkDdiRestoreImmutableMigrationData
 *     DxgkDdiRestoreMutableMigrationData
 *     DxgkDdiSaveImmutableMigrationData
 *     DxgkDdiSaveMutableMigrationData
 *     DxgkDdiSetGpuPartitionCount
 *     DxgkDdiVirtualGpuDriverEscape
 *     DxgkDdiWriteVirtualizedInterrupt
 *     DxgkFillBufferWithDirty
 *     DxgkLiveMigrationGetTransferSize
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 *     DxgkSendDirtyToVRAM
 *     Feature_Servicing_MSRC106447__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

NTSTATUS __fastcall DpiFdoDispatchIoctl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // edi
  __int64 DeviceExtension; // r13
  struct _DEVICE_OBJECT *v5; // rbx
  __int64 LowPart; // r15
  NTSTATUS VirtualGpuProfile; // ebx
  _IRP *MasterIrp; // rsi
  unsigned int v11; // ebx
  ADAPTER_RENDER **v12; // rcx
  int GpuPartitionInfo; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r15
  _QWORD *v20; // rcx
  int v21; // eax
  _QWORD *v22; // rcx
  __int64 v23; // xmm1_8
  int v24; // eax
  NTSTATUS VirtualizationFlags; // eax
  int v26; // eax
  int v27; // ebx
  int v28; // r15d
  int v29; // r15d
  int v30; // r15d
  int v31; // r15d
  int v32; // r15d
  int v33; // r15d
  int v34; // eax
  NTSTATUS DirtyBitplane; // eax
  int v36; // eax
  int v37; // r9d
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // ebx
  int v43; // eax
  __int64 v44; // rbx
  int v45; // r15d
  unsigned __int8 v46; // zf
  __int64 *v47; // r13
  char v48; // cl
  char v49; // r9
  int v50; // eax
  int VirtualGpuType; // eax
  int v52; // r15d
  int v53; // r15d
  int v54; // r15d
  int v55; // r15d
  int v56; // r15d
  int v57; // r15d
  int v58; // eax
  int v59; // eax
  __int64 v60; // r15
  int v61; // eax
  NTSTATUS TransferSize; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // r15d
  int v67; // r15d
  int v68; // r15d
  int v69; // r15d
  int v70; // r15d
  int v71; // r15d
  _IRP *v73; // r8
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  __int64 MdlAddress; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v79; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v80; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v81; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v82; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v83; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v84; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v85; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v86; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v87; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v88; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v89; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v90; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v91; // [rsp+40h] [rbp-C0h]
  unsigned int Options; // [rsp+48h] [rbp-B8h]
  unsigned int v93; // [rsp+48h] [rbp-B8h]
  unsigned int v94[3]; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _DEVICE_OBJECT *v95; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v96[16]; // [rsp+60h] [rbp-A0h] BYREF
  void *v97; // [rsp+70h] [rbp-90h]
  int v98; // [rsp+80h] [rbp-80h]
  _QWORD v99[4]; // [rsp+90h] [rbp-70h] BYREF
  int Type; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v101[41]; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 v102[306]; // [rsp+160h] [rbp+60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = (__int64)a1->DeviceExtension;
  v5 = a1;
  v95 = a1;
  *(_QWORD *)&v94[1] = 0LL;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v94[0] = CurrentStackLocation->Parameters.Read.Length;
  if ( !*(_BYTE *)(DeviceExtension + 1158) || *(_BYTE *)(DeviceExtension + 1159) && (_DWORD)LowPart == 2345988 )
  {
    if ( (unsigned int)Feature_Servicing_MSRC106447__private_IsEnabledDeviceUsageNoInline()
      && (unsigned int)(LowPart - 2253892) <= 0x54
      && !((unsigned int)DpiFdoGetVirtualGpuType((__int64)a2)
         ? *(_QWORD *)(DeviceExtension + 2904) != 0LL
         : *((_BYTE *)v5->DeviceExtension + 5152)) )
    {
      VirtualGpuProfile = STATUS_NOT_SUPPORTED;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 3951;
      goto LABEL_289;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( (unsigned int)LowPart <= 0x22646C )
    {
      if ( (_DWORD)LowPart == 2253932 )
      {
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v81 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v81,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4611;
          goto LABEL_289;
        }
        if ( Options < 0x18 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4620;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
        DirtyBitplane = DxgkDdiRestoreImmutableMigrationData(
                          *(_QWORD **)(DeviceExtension + 4032),
                          VirtualGpuType,
                          (struct _LUID *)MasterIrp,
                          (__int64)MasterIrp->MdlAddress,
                          *(_QWORD *)&MasterIrp->Flags);
        goto LABEL_284;
      }
      if ( (unsigned int)LowPart <= 0x226448 )
      {
        switch ( (_DWORD)LowPart )
        {
          case 0x226448:
            if ( Options < 2 || !MasterIrp || (v19 = 168LL, v94[0] < 0xA8) )
            {
              VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
              WdLogSingleEntry1(2LL, -1073741789LL);
              WdLogGlobalForLineNumber = 4061;
              goto LABEL_286;
            }
            CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
            VirtualGpuProfile = v98;
            if ( v98 < 0 )
            {
              goto LABEL_285;
            }
            v27 = DpiFdoGetVirtualGpuType((__int64)a2);
            memset(v101, 0, sizeof(v101));
            Type = (unsigned __int16)MasterIrp->Type;
            VirtualGpuProfile = DxgkDdiGetVirtualGpuProfile(
                                  *(ADAPTER_RENDER ***)(DeviceExtension + 4032),
                                  v27,
                                  (unsigned int *)&Type);
            if ( VirtualGpuProfile < 0 )
            {
              goto LABEL_285;
            }
            *(_DWORD *)&MasterIrp->Type = Type;
            *(_DWORD *)(&MasterIrp->Size + 1) = v101[0];
            MasterIrp->MdlAddress = *(PMDL *)&v101[1];
            *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)&v101[3];
            MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)&v101[5];
            MasterIrp->ThreadListEntry.Flink = *(_LIST_ENTRY **)&v101[7];
            MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v101[9];
            MasterIrp->IoStatus.Pointer = *(PVOID *)&v101[11];
            MasterIrp->IoStatus.Information = *(_QWORD *)&v101[13];
            *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v101[15];
            MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v101[17];
            MasterIrp->UserEvent = *(PKEVENT *)&v101[19];
            MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v101[21];
            MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v101[23];
            MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v101[25];
            MasterIrp->UserBuffer = *(PVOID *)&v101[27];
            MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v101[29];
            MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v101[31];
            MasterIrp->Tail.Overlay.DriverContext[2] = *(PVOID *)&v101[33];
            MasterIrp->Tail.Overlay.DriverContext[3] = *(PVOID *)&v101[35];
            MasterIrp->Tail.Overlay.Thread = *(PETHREAD *)&v101[37];
            MasterIrp->Tail.Overlay.AuxiliaryBuffer = *(PCHAR *)&v101[39];
            goto LABEL_51;
          case 0x226044:
            VirtualizationFlags = DpiSriovNotification(v5, a2, (__int64)a2->AssociatedIrp.MasterIrp, v94[0]);
            break;
          case 0x226048:
            if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
            {
              VirtualGpuProfile = STATUS_ACCESS_DENIED;
              WdLogSingleEntry1(2LL, -1073741790LL);
              WdLogGlobalForLineNumber = 4473;
              goto LABEL_289;
            }
            v26 = DpiFdoGetVirtualGpuType((__int64)a2);
            VirtualizationFlags = DpiSriovEventComplete((__int64)v5, v26, (__int64)MasterIrp, Options);
            break;
          case 0x22604C:
            VirtualizationFlags = DpiSriovAttach(v5, a2);
            break;
          case 0x226050:
            if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
            {
              VirtualGpuProfile = STATUS_ACCESS_DENIED;
              WdLogSingleEntry1(2LL, -1073741790LL);
              WdLogGlobalForLineNumber = 4458;
              goto LABEL_289;
            }
            v24 = DpiFdoGetVirtualGpuType((__int64)a2);
            VirtualizationFlags = DpiSriovDetach(v5, v24);
            break;
          case 0x226054:
            VirtualGpuProfile = STATUS_NOT_SUPPORTED;
            goto LABEL_289;
          case 0x226058:
            if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
            {
              VirtualGpuProfile = STATUS_ACCESS_DENIED;
              WdLogSingleEntry1(2LL, -1073741790LL);
              WdLogGlobalForLineNumber = 4356;
              goto LABEL_289;
            }
            if ( Options < 2 || !MasterIrp || v94[0] < 0x18 )
            {
              VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
              WdLogSingleEntry1(2LL, -1073741789LL);
              WdLogGlobalForLineNumber = 4367;
              goto LABEL_286;
            }
            CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
            VirtualGpuProfile = v98;
            if ( v98 < 0 )
            {
              goto LABEL_285;
            }
            v21 = DpiFdoGetVirtualGpuType((__int64)a2);
            LODWORD(v99[0]) = (unsigned __int16)MasterIrp->Type;
            v22 = *(_QWORD **)(DeviceExtension + 4032);
            memset((char *)v99 + 4, 0, 24);
            VirtualGpuProfile = DxgkDdiQueryMitigatedRangeCount(v22, v21, (unsigned int *)v99);
            if ( VirtualGpuProfile < 0 )
            {
              goto LABEL_285;
            }
            v23 = *(_QWORD *)((char *)&v99[2] + 4);
            *(_OWORD *)&MasterIrp->Type = *(_OWORD *)((char *)v99 + 4);
            *(_QWORD *)&MasterIrp->Flags = v23;
            goto LABEL_41;
          case 0x22605C:
            if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
            {
              VirtualGpuProfile = STATUS_ACCESS_DENIED;
              WdLogSingleEntry1(2LL, -1073741790LL);
              WdLogGlobalForLineNumber = 4398;
              goto LABEL_289;
            }
            if ( Options < 4 || !MasterIrp || v94[0] < 0x10 )
            {
              VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
              WdLogSingleEntry1(2LL, -1073741789LL);
              WdLogGlobalForLineNumber = 4409;
              goto LABEL_286;
            }
            CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
            VirtualGpuProfile = v98;
            if ( v98 < 0 )
            {
              goto LABEL_285;
            }
            v18 = DpiFdoGetVirtualGpuType((__int64)a2);
            v19 = v94[0];
            v20 = *(_QWORD **)(DeviceExtension + 4032);
            LODWORD(v99[0]) = (unsigned __int16)MasterIrp->Type;
            HIDWORD(v99[0]) = LOBYTE(MasterIrp->Size);
            v99[1] = v94[0] >> 4;
            v99[2] = MasterIrp;
            VirtualGpuProfile = DxgkDdiQueryMitigatedRanges(v20, v18, (unsigned int *)v99);
            if ( VirtualGpuProfile < 0 )
            {
              goto LABEL_285;
            }
LABEL_51:
            *(_QWORD *)&v94[1] = v19;
            goto LABEL_285;
          case 0x226444:
            CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
            VirtualGpuProfile = v98;
            if ( v98 >= 0 )
            {
              HIDWORD(v99[0]) = 0;
              v99[2] = 0LL;
              if ( !MasterIrp || (v11 = v94[0], v94[0] < 0x18) )
              {
                WdLogSingleEntry1(3LL, LowPart);
                WdLogGlobalForLineNumber = 3979;
                VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
                goto LABEL_36;
              }
              v93 = DpiFdoGetVirtualGpuType((__int64)a2);
              v99[1] = &MasterIrp->Flags + 1;
              v12 = *(ADAPTER_RENDER ***)(DeviceExtension + 4032);
              v94[0] = (v94[0] - 20) >> 1;
              LODWORD(v99[0]) = (v11 - 20) >> 1;
              GpuPartitionInfo = DxgkDdiGetGpuPartitionInfo(v12, v93, (struct _DXGKARG_GETGPUPARTITIONINFO *)v99);
              VirtualGpuProfile = GpuPartitionInfo;
              if ( GpuPartitionInfo >= 0 )
              {
                v14 = v99[0];
                if ( g_LimitNumberOfVfs && LODWORD(v99[0]) )
                {
                  LODWORD(v99[0]) = 1;
                  *(_WORD *)v99[1] = 1;
                  v14 = v99[0];
                  LOWORD(v99[2]) = 1;
                }
                if ( v14 <= v94[0] && v14 )
                {
                  v15 = (__int64)v95;
                  *(_DWORD *)&MasterIrp->Type = v14;
                  WORD2(MasterIrp->MdlAddress) = v99[2];
                  LOBYTE(v3) = DpiFdoIsPostDevice(v15);
                  MasterIrp->Flags = MasterIrp->Flags & 0xFFFFFFFE | v3;
                  DxgkDdiQueryPhysicalFunctionLuid(
                    *(char **)(DeviceExtension + 4032),
                    v93,
                    (_LUID *)(&MasterIrp->Size + 1));
                  v16 = (unsigned int)(2 * LODWORD(v99[0]) + 20);
LABEL_34:
                  *(_QWORD *)&v94[1] = v16;
                  goto LABEL_285;
                }
                WdLogSingleEntry1(3LL, LowPart);
                WdLogGlobalForLineNumber = 4004;
                VirtualGpuProfile = STATUS_INVALID_PARAMETER;
LABEL_36:
                CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v96);
                goto LABEL_289;
              }
              if ( GpuPartitionInfo != -1073741789 )
              {
                goto LABEL_285;
              }
              if ( !LODWORD(v99[0]) )
              {
                WdLogSingleEntry1(3LL, LowPart);
                WdLogGlobalForLineNumber = 4028;
                VirtualGpuProfile = STATUS_INVALID_PARAMETER;
                goto LABEL_285;
              }
              v17 = (__int64)v95;
              VirtualGpuProfile = STATUS_BUFFER_OVERFLOW;
              *(_DWORD *)&MasterIrp->Type = v99[0];
              WORD2(MasterIrp->MdlAddress) = v99[2];
              LOBYTE(v3) = DpiFdoIsPostDevice(v17);
              MasterIrp->Flags = MasterIrp->Flags & 0xFFFFFFFE | v3;
              RtlCopyLuid((PLUID)(&MasterIrp->Size + 1), (PLUID)(DeviceExtension + 2696));
LABEL_41:
              *(_QWORD *)&v94[1] = 24LL;
            }
LABEL_285:
            CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v96);
LABEL_286:
            if ( VirtualGpuProfile == STATUS_PENDING )
            {
              return VirtualGpuProfile;
            }
            goto LABEL_289;
          default:
LABEL_250:
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            return IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
        }
LABEL_116:
        VirtualGpuProfile = VirtualizationFlags;
        goto LABEL_286;
      }
      v28 = LowPart - 2253900;
      if ( !v28 )
      {
        if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
        {
          VirtualGpuProfile = STATUS_ACCESS_DENIED;
          WdLogSingleEntry1(2LL, -1073741790LL);
          WdLogGlobalForLineNumber = 4116;
          goto LABEL_289;
        }
        if ( Options < 2 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4127;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v50 = DpiFdoGetVirtualGpuType((__int64)a2);
        v94[0] = (unsigned __int16)MasterIrp->Type;
        DirtyBitplane = DxgkDdiSetGpuPartitionCount(*(ADAPTER_RENDER ***)(DeviceExtension + 4032), v50, v94);
        goto LABEL_284;
      }
      v29 = v28 - 8;
      if ( !v29 )
      {
        if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
        {
          VirtualGpuProfile = STATUS_ACCESS_DENIED;
          WdLogSingleEntry1(2LL, -1073741790LL);
          WdLogGlobalForLineNumber = 4151;
          goto LABEL_289;
        }
        if ( Options < 0x78 || !MasterIrp || v94[0] < 0x88 )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4164;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 0, 0, 1);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v43 = DpiFdoGetVirtualGpuType((__int64)a2);
        v44 = *(_QWORD *)&MasterIrp->Flags;
        v45 = v43;
        if ( v44 || MasterIrp->AssociatedIrp.MasterIrp || MasterIrp->ThreadListEntry.Flink )
        {
          memset(v102, 0, sizeof(v102));
          v46 = BYTE2(MasterIrp->UserBuffer) == 0;
          v47 = (__int64 *)v97;
          LODWORD(v102[0]) = (unsigned __int16)MasterIrp->Type;
          v48 = !v46;
          v46 = BYTE1(MasterIrp->UserBuffer) == 0;
          v102[2] = (__int64)MasterIrp->AssociatedIrp.MasterIrp;
          v49 = !v46;
          v46 = LOBYTE(MasterIrp->UserBuffer) == 0;
          v102[3] = (__int64)MasterIrp->ThreadListEntry.Flink;
          v102[4] = (__int64)MasterIrp->ThreadListEntry.Blink;
          v102[5] = (__int64)MasterIrp->IoStatus.Pointer;
          v102[6] = MasterIrp->IoStatus.Information;
          v102[7] = *(_QWORD *)&MasterIrp->RequestorMode;
          v102[8] = (__int64)MasterIrp->UserIosb;
          v102[9] = (__int64)MasterIrp->UserEvent;
          v102[10] = MasterIrp->Overlay.AllocationSize.QuadPart;
          v102[11] = (__int64)MasterIrp->Overlay.AsynchronousParameters.UserApcContext;
          v102[12] = (__int64)MasterIrp->CancelRoutine;
          MdlAddress = (__int64)MasterIrp->MdlAddress;
          v102[1] = v44;
          VirtualGpuProfile = DxgkDdiCreateVirtualGpu(v97, v45, v46, v49, v48, (unsigned int *)v102, MdlAddress);
          if ( VirtualGpuProfile >= 0 )
          {
            memset(v101, 0, 0x64uLL);
            Type = v102[0];
            VirtualGpuProfile = DxgkDdiGetVirtualGpuInfo(
                                  v47,
                                  v45,
                                  &Type,
                                  (PMDL *)((char *)&MasterIrp->MdlAddress + 4),
                                  &MasterIrp->Flags + 1);
            if ( VirtualGpuProfile < 0 )
            {
              v94[0] = v102[0];
              DxgkDdiDestroyVirtualGpu(v47, v45, v94, 1);
            }
            else
            {
              LOWORD(MasterIrp->MdlAddress) = v102[0];
              MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v101[1];
              MasterIrp->IoStatus.Pointer = *(PVOID *)&v101[3];
              MasterIrp->IoStatus.Information = *(_QWORD *)&v101[5];
              *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v101[7];
              MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v101[9];
              MasterIrp->UserEvent = *(PKEVENT *)&v101[11];
              MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v101[13];
              MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v101[15];
              MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v101[17];
              MasterIrp->UserBuffer = *(PVOID *)&v101[19];
              MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v101[21];
              MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v101[23];
              *(_QWORD *)&v94[1] = 136LL;
            }
          }
          goto LABEL_285;
        }
        v94[0] = (unsigned __int16)MasterIrp->Type;
        DirtyBitplane = DxgkDdiDestroyVirtualGpu(v97, v43, v94, 1);
        goto LABEL_284;
      }
      v30 = v29 - 4;
      if ( !v30 )
      {
        if ( Options < 2 || !MasterIrp || (v19 = 128LL, v94[0] < 0x80) )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4273;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v42 = DpiFdoGetVirtualGpuType((__int64)a2);
        memset(v101, 0, 0x64uLL);
        Type = (unsigned __int16)MasterIrp->Type;
        VirtualGpuProfile = DxgkDdiGetVirtualGpuInfo(
                              *(__int64 **)(DeviceExtension + 4032),
                              v42,
                              &Type,
                              &MasterIrp->Size + 1,
                              (PMDL *)((char *)&MasterIrp->MdlAddress + 4));
        if ( VirtualGpuProfile < 0 )
        {
          goto LABEL_285;
        }
        MasterIrp->Type = Type;
        MasterIrp->ThreadListEntry.Flink = *(_LIST_ENTRY **)&v101[1];
        MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v101[3];
        MasterIrp->IoStatus.Pointer = *(PVOID *)&v101[5];
        MasterIrp->IoStatus.Information = *(_QWORD *)&v101[7];
        *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v101[9];
        MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v101[11];
        MasterIrp->UserEvent = *(PKEVENT *)&v101[13];
        MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v101[15];
        MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v101[17];
        MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v101[19];
        MasterIrp->UserBuffer = *(PVOID *)&v101[21];
        MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v101[23];
        goto LABEL_51;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        VirtualizationFlags = DpiSetPartitionVmbus(v5, a2, (struct _LUID *)a2->AssociatedIrp.MasterIrp, Options);
        goto LABEL_116;
      }
      v32 = v31 - 4;
      if ( v32 )
      {
        v33 = v32 - 4;
        if ( !v33 )
        {
          if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
          {
            v80 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
              Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v80,
              3,
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
            v5 = v95;
          }
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            VirtualGpuProfile = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4525;
            goto LABEL_289;
          }
          if ( Options < 0xC || !MasterIrp || v94[0] < 0x20 )
          {
            VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4536;
            goto LABEL_286;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 0, 0, 1);
          VirtualGpuProfile = v98;
          if ( v98 < 0 )
          {
            goto LABEL_285;
          }
          v36 = DpiFdoGetVirtualGpuType((__int64)a2);
          v37 = (int)MasterIrp->MdlAddress;
          v94[0] = (v94[0] - 8) / 0x18;
          VirtualGpuProfile = DxgkDdiPrepareLiveMigration(
                                v97,
                                v36,
                                (struct _LUID *)MasterIrp,
                                v37,
                                (__int64)&MasterIrp->MdlAddress,
                                v94);
          v38 = v94[0];
          *(_DWORD *)&MasterIrp->Type = v94[0];
          if ( VirtualGpuProfile < 0 )
          {
            goto LABEL_285;
          }
          v16 = 24 * v38 + 8;
          goto LABEL_34;
        }
        if ( v33 != 4 )
        {
          goto LABEL_250;
        }
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v79 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v79,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4577;
          goto LABEL_289;
        }
        if ( Options < 0x18 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4586;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v34 = DpiFdoGetVirtualGpuType((__int64)a2);
        DirtyBitplane = DxgkDdiSaveImmutableMigrationData(
                          *(_QWORD **)(DeviceExtension + 4032),
                          v34,
                          (struct _LUID *)MasterIrp,
                          (__int64)MasterIrp->MdlAddress,
                          *(_QWORD *)&MasterIrp->Flags);
        goto LABEL_284;
      }
      if ( Options < 8 || !MasterIrp )
      {
        VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4325;
        goto LABEL_286;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 0, 1, 0);
      VirtualGpuProfile = v98;
      if ( v98 < 0 )
      {
        goto LABEL_285;
      }
      v39 = DpiFdoGetVirtualGpuType((__int64)a2);
      v99[1] = v94[0];
      v40 = *(_QWORD *)(DeviceExtension + 4032);
      LODWORD(v99[0]) = 0;
      HIDWORD(v99[0]) = Options;
      v99[2] = MasterIrp;
      v99[3] = MasterIrp;
      VirtualGpuProfile = DxgkDdiVirtualGpuDriverEscape(v40, v39, (struct _LUID *)MasterIrp, v99);
      if ( VirtualGpuProfile < 0 )
      {
        goto LABEL_285;
      }
      v41 = LODWORD(v99[1]);
LABEL_113:
      *(_QWORD *)&v94[1] = v41;
      goto LABEL_285;
    }
    if ( (unsigned int)LowPart > 0x22648C )
    {
      v66 = LowPart - 2253968;
      if ( !v66 )
      {
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v91 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v91,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4963;
          goto LABEL_289;
        }
        if ( Options < 0x20 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4972;
          goto LABEL_289;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v77 = DpiFdoGetVirtualGpuType((__int64)a2);
        DirtyBitplane = DxgkDdiWriteVirtualizedInterrupt(
                          *(_QWORD **)(DeviceExtension + 4032),
                          v77,
                          (struct _LUID *)MasterIrp,
                          (__int16)MasterIrp->MdlAddress,
                          (__int64)&MasterIrp->Flags);
        goto LABEL_284;
      }
      v67 = v66 - 4;
      if ( v67 )
      {
        v68 = v67 - 4;
        if ( !v68 )
        {
          if ( Options < 8 || !MasterIrp || v94[0] < 4 )
          {
            VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 5000;
            goto LABEL_286;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
          VirtualGpuProfile = v98;
          if ( v98 >= 0 )
          {
            v75 = DpiFdoGetVirtualGpuType((__int64)a2);
            *(_DWORD *)&MasterIrp->Type = 0;
            if ( !v75 )
            {
              *(_DWORD *)&MasterIrp->Type = (*(_DWORD *)(DeviceExtension + 5600) >> 2) & 1;
            }
            *(_QWORD *)&v94[1] = 4LL;
          }
          goto LABEL_285;
        }
        v69 = v68 - 940;
        if ( v69 )
        {
          v70 = v69 - 4;
          if ( v70 )
          {
            v71 = v70 - 20;
            if ( v71 )
            {
              if ( v71 != 91048 )
              {
                goto LABEL_250;
              }
              v73 = a2->AssociatedIrp.MasterIrp;
              LODWORD(v95) = 0;
              VirtualizationFlags = DpiIndirectDdiIoControl(
                                      DeviceExtension,
                                      Options,
                                      (__int64)v73,
                                      v94[0],
                                      (__int64)MasterIrp,
                                      (__int64)&v95);
            }
            else
            {
              VirtualizationFlags = DpiFlexIovMitigationUpdate(
                                      v5,
                                      a2,
                                      (__int64)a2->AssociatedIrp.MasterIrp,
                                      Options,
                                      (__int64)MasterIrp,
                                      v94[0]);
            }
          }
          else
          {
            VirtualizationFlags = DpiSetPartitionFlexIovVmbus(
                                    v5,
                                    a2,
                                    (struct _LUID *)a2->AssociatedIrp.MasterIrp,
                                    Options);
          }
        }
        else
        {
          if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
          {
            VirtualGpuProfile = STATUS_ACCESS_DENIED;
            WdLogSingleEntry1(2LL, -1073741790LL);
            WdLogGlobalForLineNumber = 4488;
            goto LABEL_289;
          }
          v74 = DpiFdoGetVirtualGpuType((__int64)a2);
          VirtualizationFlags = DpiGetVirtualizationFlags(
                                  v5,
                                  v74,
                                  (__int64 *)&MasterIrp->Type,
                                  Options,
                                  MasterIrp,
                                  v94[0],
                                  &v94[1]);
        }
        goto LABEL_116;
      }
      if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
      {
        v90 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
          Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
          3);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v90,
          3,
          (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
        v5 = v95;
      }
      if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
      {
        VirtualGpuProfile = STATUS_NOT_SUPPORTED;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 4752;
        goto LABEL_289;
      }
      v60 = 8LL;
      if ( Options < 8 || !MasterIrp || v94[0] < 8 )
      {
        VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4763;
        goto LABEL_286;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
      VirtualGpuProfile = v98;
      if ( v98 < 0 )
      {
        goto LABEL_285;
      }
      v76 = DpiFdoGetVirtualGpuType((__int64)a2);
      TransferSize = DxgkLiveMigrationGetTransferSize(
                       *(_QWORD **)(DeviceExtension + 4032),
                       v76,
                       (struct _LUID *)MasterIrp,
                       (__int64 *)&MasterIrp->Type);
    }
    else
    {
      if ( (_DWORD)LowPart == 2253964 )
      {
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v89 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v89,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4931;
          goto LABEL_289;
        }
        if ( Options < 8 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4940;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v65 = DpiFdoGetVirtualGpuType((__int64)a2);
        DirtyBitplane = DxgkDdiEndLiveMigration(*(_QWORD **)(DeviceExtension + 4032), v65, (struct _LUID *)MasterIrp);
        goto LABEL_284;
      }
      v52 = LowPart - 2253936;
      if ( !v52 )
      {
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v88 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v88,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4714;
          goto LABEL_289;
        }
        if ( Options < 0xC || !MasterIrp || v94[0] < 4 )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4725;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v64 = DpiFdoGetVirtualGpuType((__int64)a2);
        DirtyBitplane = DxgkDdiGetDirtyBitplane(
                          *(_QWORD **)(DeviceExtension + 4032),
                          v64,
                          (struct _LUID *)MasterIrp,
                          (unsigned int)MasterIrp->MdlAddress);
        *(_DWORD *)&MasterIrp->Type = DirtyBitplane;
        *(_QWORD *)&v94[1] = 4LL;
        goto LABEL_284;
      }
      v53 = v52 - 4;
      if ( !v53 )
      {
        v60 = 16LL;
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v87 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v87,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4792;
          goto LABEL_289;
        }
        if ( Options < 0xC || !MasterIrp || v94[0] < 0x10 )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4803;
          goto LABEL_286;
        }
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
        VirtualGpuProfile = v98;
        if ( v98 < 0 )
        {
          goto LABEL_285;
        }
        v63 = DpiFdoGetVirtualGpuType((__int64)a2);
        VirtualGpuProfile = DxgkFillBufferWithDirty(
                              *(_QWORD **)(DeviceExtension + 4032),
                              v63,
                              (struct _LUID *)MasterIrp,
                              (unsigned int)MasterIrp->MdlAddress,
                              (__int64)MasterIrp);
        LODWORD(MasterIrp->MdlAddress) = VirtualGpuProfile;
        goto LABEL_202;
      }
      v54 = v53 - 4;
      if ( !v54 )
      {
        if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
        {
          v86 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
            Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v86,
            3,
            (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
          v5 = v95;
        }
        if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
        {
          VirtualGpuProfile = STATUS_NOT_SUPPORTED;
          WdLogSingleEntry1(2LL, -1073741637LL);
          WdLogGlobalForLineNumber = 4834;
          goto LABEL_289;
        }
        if ( Options < 0x10 || !MasterIrp )
        {
          VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 4843;
          goto LABEL_286;
        }
        VirtualizationFlags = DpiLiveMigrationWaitForFence(
                                (__int64)v5,
                                a2,
                                (struct _LUID *)MasterIrp,
                                (__int64)MasterIrp->MdlAddress,
                                0);
        goto LABEL_116;
      }
      v55 = v54 - 4;
      if ( v55 )
      {
        v56 = v55 - 4;
        if ( !v56 )
        {
          if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
          {
            v84 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
              Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v84,
              3,
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
            v5 = v95;
          }
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            VirtualGpuProfile = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4903;
            goto LABEL_289;
          }
          if ( Options < 0x10 || !MasterIrp )
          {
            VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4912;
            goto LABEL_286;
          }
          VirtualizationFlags = DpiLiveMigrationWaitForFence(
                                  (__int64)v5,
                                  a2,
                                  (struct _LUID *)MasterIrp,
                                  (__int64)MasterIrp->MdlAddress,
                                  1u);
          goto LABEL_116;
        }
        v57 = v56 - 4;
        if ( v57 )
        {
          if ( v57 != 4 )
          {
            goto LABEL_250;
          }
          if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
          {
            v82 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
              Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v82,
              3,
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
            v5 = v95;
          }
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            VirtualGpuProfile = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4680;
            goto LABEL_289;
          }
          if ( Options < 0x18 || !MasterIrp )
          {
            VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4689;
            goto LABEL_286;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
          VirtualGpuProfile = v98;
          if ( v98 < 0 )
          {
            goto LABEL_285;
          }
          v58 = DpiFdoGetVirtualGpuType((__int64)a2);
          DirtyBitplane = DxgkDdiRestoreMutableMigrationData(
                            *(_QWORD **)(DeviceExtension + 4032),
                            v58,
                            (struct _LUID *)MasterIrp,
                            (__int64)MasterIrp->MdlAddress,
                            *(_QWORD *)&MasterIrp->Flags);
        }
        else
        {
          if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
          {
            v83 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
              Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v83,
              3,
              (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
            v5 = v95;
          }
          if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
          {
            VirtualGpuProfile = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4646;
            goto LABEL_289;
          }
          if ( Options < 0x18 || !MasterIrp )
          {
            VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 4655;
            goto LABEL_286;
          }
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
          VirtualGpuProfile = v98;
          if ( v98 < 0 )
          {
            goto LABEL_285;
          }
          v59 = DpiFdoGetVirtualGpuType((__int64)a2);
          DirtyBitplane = DxgkDdiSaveMutableMigrationData(
                            *(_QWORD **)(DeviceExtension + 4032),
                            v59,
                            (struct _LUID *)MasterIrp,
                            (__int64)MasterIrp->MdlAddress,
                            *(_QWORD *)&MasterIrp->Flags);
        }
LABEL_284:
        VirtualGpuProfile = DirtyBitplane;
        goto LABEL_285;
      }
      if ( (Feature_GpupLiveMigration_dxgkrnl__private_featureState & 0x10) == 0 )
      {
        v85 = Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor,
          Feature_GpupLiveMigration_dxgkrnl__private_featureState | 1,
          3);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v85,
          3,
          (__int64)&Feature_GpupLiveMigration_dxgkrnl__private_descriptor);
        v5 = v95;
      }
      if ( (*(_DWORD *)(DeviceExtension + 5600) & 4) == 0 )
      {
        VirtualGpuProfile = STATUS_NOT_SUPPORTED;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 4862;
        goto LABEL_289;
      }
      if ( Options < 0xC || !MasterIrp || (v60 = 8LL, v94[0] < 8) )
      {
        VirtualGpuProfile = STATUS_BUFFER_TOO_SMALL;
        WdLogSingleEntry1(2LL, -1073741789LL);
        WdLogGlobalForLineNumber = 4873;
        goto LABEL_286;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v96, (__int64)v5, a2, 1, 0, 0);
      VirtualGpuProfile = v98;
      if ( v98 < 0 )
      {
        goto LABEL_285;
      }
      v61 = DpiFdoGetVirtualGpuType((__int64)a2);
      TransferSize = DxgkSendDirtyToVRAM(
                       *(_QWORD **)(DeviceExtension + 4032),
                       v61,
                       (struct _LUID *)MasterIrp,
                       (unsigned int)MasterIrp->MdlAddress,
                       (__int64)MasterIrp);
    }
    VirtualGpuProfile = TransferSize;
LABEL_202:
    v41 = *(_QWORD *)&v94[1];
    if ( VirtualGpuProfile >= 0 )
    {
      v41 = v60;
    }
    goto LABEL_113;
  }
  VirtualGpuProfile = STATUS_NOT_SUPPORTED;
  WdLogSingleEntry1(2LL, -1073741637LL);
  WdLogGlobalForLineNumber = 3919;
LABEL_289:
  a2->IoStatus.Information = *(_QWORD *)&v94[1];
  a2->IoStatus.Status = VirtualGpuProfile;
  IofCompleteRequest(a2, 1);
  return VirtualGpuProfile;
}
