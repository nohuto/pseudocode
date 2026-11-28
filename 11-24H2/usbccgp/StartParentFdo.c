/*
 * XREFs of StartParentFdo @ 0x140026A74
 * Callers:
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 * Callees:
 *     QueryUSBStackAndDeviceCapabilities @ 0x140001008 (QueryUSBStackAndDeviceCapabilities.c)
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C47C (WPP_RECORDER_SF_dd.c)
 *     FreeInterfaceList @ 0x14000E3BC (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_i @ 0x14000F550 (WPP_RECORDER_SF_i.c)
 *     RecordStartFailData @ 0x14000FDFC (RecordStartFailData.c)
 *     ReportStartFailData @ 0x14001088C (ReportStartFailData.c)
 *     GetInterfaceList @ 0x1400109C8 (GetInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x140012830 (WPP_RECORDER_SF_ddd_ea_140012830.c)
 *     ResetDevice @ 0x140013E78 (ResetDevice.c)
 *     memset @ 0x1400153C0 (memset.c)
 *     ParentFindAltConfiguration @ 0x140022B00 (ParentFindAltConfiguration.c)
 *     USBC_RegisterWmi @ 0x140025434 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x140025510 (CheckParentIdle.c)
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025E24 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140026190 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x1400264D8 (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1400266B8 (ParentQueryForInterface.c)
 *     ParentGetD3ColdInterface @ 0x140026924 (ParentGetD3ColdInterface.c)
 *     GetConfigDescriptor @ 0x1400272E4 (GetConfigDescriptor.c)
 *     SetRecorderLogIdentifier @ 0x140027480 (SetRecorderLogIdentifier.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274F8 (USBC_QueryKseDeviceFlags.c)
 *     GetParentFdoCapabilities @ 0x140027650 (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x1400277F0 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x1400279CC (ParentSelectConfiguration.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 *     CreateFunctionList @ 0x140028B74 (CreateFunctionList.c)
 *     RegisterCompositeDevice @ 0x140029B1C (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, _IRP *a2)
{
  int v2; // r13d
  unsigned int v3; // r15d
  ULONG v5; // r12d
  __int64 v6; // rcx
  int v7; // edx
  void *Pool2; // r14
  NTSTATUS DevicePropertyData; // eax
  int DeviceDescriptor; // edi
  int v11; // r15d
  _WORD *i; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edx
  _IRP *v16; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONGLONG v18; // r14
  ULONGLONG v19; // rax
  int v20; // edx
  ULONGLONG v21; // r14
  int OriginalConfiguration; // eax
  unsigned __int8 v23; // r14
  _QWORD *InterfaceList; // rax
  ULONGLONG v25; // rcx
  __int64 v27; // rdx
  int v28; // eax
  int AltConfiguration; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  void *v32; // rcx
  int Size; // [rsp+20h] [rbp-48h]
  unsigned __int64 Data; // [rsp+28h] [rbp-40h]
  PULONG RequiredSize; // [rsp+30h] [rbp-38h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-30h]
  __int64 v37; // [rsp+40h] [rbp-28h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+48h] [rbp-20h]
  __int64 v39; // [rsp+50h] [rbp-18h] BYREF
  __int64 v40; // [rsp+58h] [rbp-10h] BYREF
  unsigned __int8 v41; // [rsp+B0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+50h]
  ULONG v43; // [rsp+C0h] [rbp+58h] BYREF
  ULONG v44; // [rsp+C8h] [rbp+60h] BYREF

  Irp = a2;
  v2 = *(_DWORD *)(a1 + 12);
  v41 = 0;
  v3 = 0;
  v40 = 0LL;
  v39 = 0LL;
  v43 = 0;
  LODWORD(v37) = 0;
  v44 = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v5 = 128;
  do
  {
    v6 = 256LL;
    if ( ExDefaultNonPagedPoolType == 512 )
      v6 = 64LL;
    Pool2 = (void *)ExAllocatePool2(v6, v5, 1130525525LL);
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v7, 8, 40, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
      DeviceDescriptor = -1073741670;
      goto LABEL_20;
    }
    memset(Pool2, 0, v5);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v5,
                           Pool2,
                           &v43,
                           &v44);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
    {
      v11 = 0;
      if ( DevicePropertyData >= 0 )
      {
        for ( i = Pool2; *i; i += v14 + 1 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( i[v13] );
          if ( (unsigned int)v13 >= 6 && swscanf_s(&i[(unsigned int)v13 - 6], L"&MI_%02x", &v37) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v15) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1376),
                v15,
                8,
                42,
                (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
            }
            DeviceDescriptor = -1073741823;
            goto LABEL_19;
          }
          v14 = -1LL;
          do
            ++v14;
          while ( i[v14] );
        }
        ExFreePoolWithTag(Pool2, 0x43627355u);
        v16 = Irp;
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                   + 6);
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v18 = KeQueryUnbiasedInterruptTime();
        DeviceDescriptor = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v16);
        if ( DeviceDescriptor < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(Data) = DeviceDescriptor;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1376),
              2u,
              8u,
              0x2Bu,
              (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
              Data);
          }
          LODWORD(RequiredSize) = 0;
          RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
        }
        else
        {
          v19 = KeQueryUnbiasedInterruptTime();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Data = (v19 - v18) / 0x2710;
            WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1376), Data, 2u, 0x2Cu, Size);
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v21 = UnbiasedInterruptTime;
          switch ( v2 )
          {
            case 0:
              QueryUSBStackAndDeviceCapabilities(a1);
              ParentGetD3ColdInterface(a1);
              ParentQueryForInterface(a1);
              OriginalConfiguration = ParentFindOriginalConfiguration(a1, &v41);
              v23 = v41;
              if ( OriginalConfiguration < 0 )
                v23 = 0;
              v41 = v23;
              while ( 1 )
              {
                *(_BYTE *)(a1 + 64) = v23;
                DeviceDescriptor = GetDeviceDescriptor(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                SetRecorderLogIdentifier(
                  *(_QWORD *)(a1 + 1376),
                  *(unsigned __int16 *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 106));
                DeviceDescriptor = GetConfigDescriptor(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                DeviceDescriptor = GetParentFdoCapabilities(a1);
                if ( DeviceDescriptor < 0 )
                  goto LABEL_80;
                USBC_QueryKseDeviceFlags(
                  *(unsigned __int16 *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 106),
                  *(unsigned __int16 *)(a1 + 108),
                  (unsigned int)&v39,
                  (__int64)&v40,
                  *(_QWORD *)(a1 + 1376));
                if ( (v39 & 0x200000) != 0 || (v40 & 0x200000) != 0 )
                  *(_DWORD *)(a1 + 1232) |= 0x20u;
                InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
                *(_QWORD *)(a1 + 88) = InterfaceList;
                if ( InterfaceList )
                {
                  DeviceDescriptor = ParentSelectConfiguration(a1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
                  if ( DeviceDescriptor >= 0 )
                  {
                    DeviceDescriptor = CreateFunctionList(a1);
                    if ( DeviceDescriptor >= 0 )
                    {
                      GetMsOs20DescriptorSet(a1);
                      GetMsExtendedConfigDescriptor((__int64 *)a1);
                      if ( *(_BYTE *)(a1 + 1368) )
                        RegisterCompositeDevice(a1);
                      DeviceDescriptor = CreateStaticFunctionPDOs(a1, v27);
                      if ( DeviceDescriptor >= 0 )
                      {
                        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
                        KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
                      }
                      CheckParentIdle(a1);
                    }
                    goto LABEL_36;
                  }
                  AltConfiguration = ParentFindAltConfiguration(a1, &v41);
                  if ( AltConfiguration < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
LABEL_79:
                      v23 = v41;
                      goto LABEL_80;
                    }
                    v23 = v41;
                    LODWORD(Type) = AltConfiguration;
                    LODWORD(RequiredSize) = DeviceDescriptor;
                    LODWORD(Data) = v41;
                    WPP_RECORDER_SF_ddd(
                      *(_QWORD *)(a1 + 1376),
                      v30,
                      v31,
                      0x2Fu,
                      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
                      Data,
                      RequiredSize,
                      Type,
                      v37);
                  }
                  else
                  {
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      goto LABEL_79;
                    v23 = v41;
                    LODWORD(RequiredSize) = v41;
                    LODWORD(Data) = DeviceDescriptor;
                    WPP_RECORDER_SF_dd(
                      *(_QWORD *)(a1 + 1376),
                      4u,
                      1u,
                      0x2Eu,
                      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
                      Data,
                      RequiredSize);
                  }
                }
                else
                {
                  DeviceDescriptor = -1073741668;
                }
LABEL_80:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(RequiredSize) = DeviceDescriptor;
                  LODWORD(Data) = v11;
                  WPP_RECORDER_SF_dd(
                    *(_QWORD *)(a1 + 1376),
                    2u,
                    8u,
                    0x30u,
                    (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
                    Data,
                    RequiredSize);
                }
                FreeInterfaceList(a1, 1);
                v32 = *(void **)(a1 + 48);
                if ( v32 )
                  ExFreePoolWithTag(v32, 0x43627355u);
                *(_QWORD *)(a1 + 48) = 0LL;
                *(_QWORD *)(a1 + 56) = 0LL;
                ResetDevice(a1);
                if ( (unsigned int)++v11 >= 3 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(Data) = DeviceDescriptor;
                    WPP_RECORDER_SF_d(
                      *(_QWORD *)(a1 + 1376),
                      2u,
                      8u,
                      0x31u,
                      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
                      Data);
                  }
                  DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
                  goto LABEL_61;
                }
              }
            case 2:
              v25 = KeQueryUnbiasedInterruptTime();
              goto LABEL_47;
            case 6:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v20) = 4;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1376),
                  v20,
                  2,
                  45,
                  (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
              }
              v28 = ParentSelectConfiguration(a1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
              *(_DWORD *)(a1 + 392) = 0;
              DeviceDescriptor = v28;
              EnableIdleTimer(a1, 1);
              goto LABEL_37;
          }
          DeviceDescriptor = -1073741436;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(Data) = v2;
            WPP_RECORDER_SF_D(
              *(_QWORD *)(a1 + 1376),
              2u,
              8u,
              0x32u,
              (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
              Data);
          }
        }
LABEL_61:
        KeQueryUnbiasedInterruptTime();
        goto LABEL_38;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Data) = DevicePropertyData;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x29u,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          Data);
      }
LABEL_19:
      ExFreePoolWithTag(Pool2, 0x43627355u);
LABEL_20:
      KeQueryUnbiasedInterruptTime();
      v16 = Irp;
      goto LABEL_38;
    }
    v5 = v43;
    ++v3;
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  while ( v3 < 2 );
  v16 = Irp;
LABEL_36:
  v21 = UnbiasedInterruptTime;
LABEL_37:
  v25 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor < 0 )
  {
LABEL_38:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = DeviceDescriptor;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x33u,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        Data);
    }
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
    goto LABEL_41;
  }
LABEL_47:
  *(_DWORD *)(a1 + 12) = 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1376), (v25 - v21) / 0x2710, 1u, 0x34u, Size);
  USBC_RegisterWmi(a1);
LABEL_41:
  UsbcCompleteIrp(a1, DeviceDescriptor, v16);
  return (unsigned int)DeviceDescriptor;
}
