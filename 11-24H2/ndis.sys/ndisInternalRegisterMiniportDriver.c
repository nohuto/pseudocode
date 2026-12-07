/*
 * XREFs of ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callers:
 *     NdisLWMRegisterMiniportDriver
 *     NdisMRegisterMiniportDriver
 *     NdisWdfRegisterMiniportDriver
 * Callees:
 *     ?Make@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@SAJPEAU_NDIS_M_DRIVER_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisGetServiceNameFromRegPath@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisMInvokeSetOptions@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisQueryDriverImageName@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisValidateMiniportDriverCharacteristicsEntryPoints@@YAHPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAU_DRIVER_OBJECT@@KK@Z
 *     ?ndisValidateMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEBU_UNICODE_STRING@@PEAK22@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisInternalRegisterMiniportDriver(
        struct _DRIVER_OBJECT *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *a4,
        void **a5)
{
  struct _NDIS_M_DRIVER_BLOCK *v5; // rdi
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  _UNICODE_STRING *p_DriverName; // rdx
  unsigned __int8 v11; // r12
  unsigned __int8 v12; // r13
  ULONG v13; // ebx
  PVOID Pool2; // rax
  __int64 v15; // rdx
  struct _UNICODE_STRING *v16; // rdx
  LOGICAL IsDriverVerifyingByAddress; // eax
  struct _NDIS_M_DRIVER_BLOCK *v18; // rax
  __int64 v19; // rcx
  int (__fastcall **MajorFunction)(_DEVICE_OBJECT *, _IRP *); // rax
  TriageData *v21; // r8
  int v22; // eax
  void (__fastcall ***v23)(void *, _QWORD); // r14
  void **v24; // r14
  TriageData *value; // rsi
  _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *v26; // rcx
  KIRQL v27; // bl
  PVOID v28; // rcx
  unsigned int v30; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  size_t Size; // [rsp+50h] [rbp-B8h] BYREF
  PVOID DriverObjectExtension; // [rsp+58h] [rbp-B0h] BYREF
  struct _UNICODE_STRING *v34; // [rsp+60h] [rbp-A8h]
  void **p_value; // [rsp+68h] [rbp-A0h]
  TriageData *v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h]
  void *v38; // [rsp+80h] [rbp-88h]
  void **v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall *v41)(void *, TriageDataArray *); // [rsp+A0h] [rbp-68h]
  int v42; // [rsp+A8h] [rbp-60h]
  void *v43; // [rsp+B0h] [rbp-58h]
  int v44; // [rsp+B8h] [rbp-50h]
  void *v45; // [rsp+C0h] [rbp-48h]
  int v46; // [rsp+C8h] [rbp-40h]
  void *v47; // [rsp+D0h] [rbp-38h]
  int v48; // [rsp+D8h] [rbp-30h]
  void *v49; // [rsp+E0h] [rbp-28h]

  v5 = 0LL;
  v39 = a5;
  DriverObjectExtension = 0LL;
  LODWORD(Size) = 0;
  v38 = a3;
  v34 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Au,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      a1);
  }
  v8 = a4->Flags & 0x20;
  ndisIfEnsureNsiInitialized();
  if ( a1 || v8 )
  {
    v31 = 0;
    p_DriverName = 0LL;
    v30 = 0;
    if ( !v8 )
    {
      p_DriverName = &a1->DriverName;
    }
    v9 = ndisValidateMiniportDriverCharacteristicsHeader(a4, p_DriverName, &v31, &v30, (unsigned int *)&Size);
    if ( !v9 )
    {
      v11 = v30;
      v12 = v31;
      v9 = ndisValidateMiniportDriverCharacteristicsEntryPoints(a4, a1, v31, v30);
      if ( !v9 )
      {
        v13 = v34->Length + 1194;
        if ( v8 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v13, '  DN');
          DriverObjectExtension = Pool2;
          if ( !Pool2 )
          {
            v9 = -1073741670;
            goto LABEL_67;
          }
        }
        else
        {
          v15 = 1313425732LL;
          if ( (a4->Flags & 1) == 0 )
          {
            v15 = 1313687876LL;
          }
          if ( IoAllocateDriverObjectExtension(a1, (PVOID)v15, v13, &DriverObjectExtension) < 0 )
          {
            v9 = -1073741670;
            goto LABEL_67;
          }
          Pool2 = DriverObjectExtension;
        }
        memset(Pool2, 0, v13);
        v5 = (struct _NDIS_M_DRIVER_BLOCK *)DriverObjectExtension;
        memset(DriverObjectExtension, 0, 0x4A8uLL);
        v16 = v34;
        v5->MiniportDriverContext = v38;
        v5->Header = (_NDIS_OBJECT_HEADER)78119170;
        v5->MajorNdisVersion = v12;
        v5->MinorNdisVersion = v11;
        v5->ServiceRegPath.Buffer = (wchar_t *)&v5[1].Header.Type;
        v5->ServiceRegPath.Length = v16->Length;
        v5->ServiceRegPath.MaximumLength = v16->Length + 2;
        memmove(&v5[1], v16->Buffer, v16->Length);
        ndisGetServiceNameFromRegPath(&v5->ServiceRegPath, &v5->ServiceName);
        if ( (a4->Flags & 1) != 0 )
        {
          v5->Flags |= 1u;
          KeInitializeMutex(&v5->IMStartRemoveMutex, 0xFFFFu);
        }
        if ( (a4->Flags & 4) != 0 )
        {
          v5->Flags |= 0x20u;
        }
        memmove(&v5->112, a4, (unsigned int)Size);
        v5->MiniportDriverCharacteristics.MajorNdisVersion = v12;
        v5->MiniportDriverCharacteristics.MinorNdisVersion = v11;
        if ( (a4->Flags & 0x10) != 0 )
        {
          v5->Flags |= 0x40u;
          if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (a4->Flags & 0x40) != 0 )
            {
              v5->Flags |= 0x100u;
            }
          }
        }
        if ( (a4->Flags & 0x20) != 0 )
        {
          v5->Flags |= 0x80u;
        }
        v5->DriverVersion = a4->MinorDriverVersion | (a4->MajorDriverVersion << 16);
        if ( v8 )
        {
          IsDriverVerifyingByAddress = MmIsDriverVerifyingByAddress(a4->RestartHandler);
        }
        else
        {
          IsDriverVerifyingByAddress = MmIsDriverVerifying(a1);
        }
        if ( IsDriverVerifyingByAddress )
        {
          v5->Flags |= 2u;
          if ( (ndisFlags & 0x400) != 0 )
          {
            v18 = 0LL;
            if ( !ndisDriverTrackAlloc )
            {
              v18 = v5;
            }
            ndisDriverTrackAlloc = v18;
          }
        }
        v5->MiniportQueue = 0LL;
        if ( (a4->Flags & 0x30) == 0 )
        {
          v19 = 3LL;
          MajorFunction = a1->MajorFunction;
          do
          {
            *MajorFunction = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            MajorFunction[1] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            MajorFunction += 8;
            *(MajorFunction - 5) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            *(MajorFunction - 4) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            *(MajorFunction - 3) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            *(MajorFunction - 2) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            *(MajorFunction - 1) = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
            --v19;
          }
          while ( v19 );
          *MajorFunction = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
          MajorFunction[1] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
          MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
          MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDummyIrpHandler;
          a1->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))ndisWdmPnPAddDevice;
          a1->DriverUnload = ndisMUnloadEx;
          a1->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisCreateIrpHandler;
          a1->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDeviceControlIrpHandler;
          a1->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisDeviceInternalIrpDispatch;
          a1->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisCloseIrpHandler;
          a1->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisPnPDispatch;
          a1->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))ndisPowerDispatch;
          a1->MajorFunction[23] = ndisWMIIrpDispatch;
        }
        KeInitializeEvent(&v5->MiniportsRemovedEvent, NotificationEvent, 0);
        v5->DriverObject = a1;
        v5->DeviceList.Blink = &v5->DeviceList;
        v5->DeviceList.Flink = &v5->DeviceList;
        ndisInitializeRef(&v5->Ref, 0xDu);
        v40 = 1;
        v41 = StructSliceDataCollector<_NDIS_M_DRIVER_BLOCK,0,352>::AddTriageBlocks;
        v42 = 1;
        v43 = &StructFieldDataCollector<_NDIS_M_DRIVER_BLOCK,_UNICODE_STRING,488>::AddTriageBlocks;
        v44 = 1;
        v45 = &UnicodeStringDataCollector<_NDIS_M_DRIVER_BLOCK,488>::AddTriageBlocks;
        v46 = 1;
        v47 = &StructFieldDataCollector<_NDIS_M_DRIVER_BLOCK,_UNICODE_STRING,872>::AddTriageBlocks;
        v49 = &UnicodeStringDataCollector<_NDIS_M_DRIVER_BLOCK,872>::AddTriageBlocks;
        p_value = (void **)&v5->Triage.__ptr_.__value_;
        v48 = 1;
        v36 = 0LL;
        LOBYTE(v37) = 1;
        v22 = ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::Make((_LIST_ENTRY *)v5, (__int64)&v40, v21, &v36);
        v9 = v22;
        if ( v22 < 0 )
        {
          if ( v22 == -1073741789 )
          {
            v9 = -1073676266;
          }
        }
        else if ( v22 != 259 && v22 != 1076035585 )
        {
          v9 = 0;
        }
        if ( (_BYTE)v37 )
        {
          v23 = (void (__fastcall ***)(void *, _QWORD))*p_value;
          *p_value = v36;
          if ( v23 )
          {
            (**v23)(v23, 0LL);
            ExFreePoolWithTag(v23, 0);
          }
        }
        if ( v9 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x6Bu,
              (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
              v5,
              v9);
          }
          ndisDereferenceDriver(v5, 0, 0xFFu);
        }
        else
        {
          v24 = v39;
          *v39 = v5;
          v9 = ndisMInvokeSetOptions(v5);
          if ( v9 )
          {
            ndisDereferenceDriver(v5, 0, 0xFFu);
          }
          else
          {
            if ( a4->OidRequestHandler || v5->CoOidRequestHandler )
            {
              ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
              v27 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              v28 = ndisDriverObject;
              v5->NextDriver = ndisMiniDriverList;
              ndisMiniDriverList = v5;
              ObfReferenceObject(v28);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v27);
              MmUnlockPagableImageSection(ImageSectionHandle);
              _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
              ndisQueryDriverImageName(&v5->ServiceName, &v5->ImageName);
              ndisWriteDriverNDISVersionToServiceKey(
                v31,
                v30,
                1,
                a4->MajorDriverVersion,
                a4->MinorDriverVersion,
                &v5->ServiceName);
              v9 = 0;
              goto LABEL_67;
            }
            ndisDereferenceDriver(v5, 0, 0xFFu);
            v9 = -1073676283;
          }
          *v24 = 0LL;
        }
        value = v5->Triage.__ptr_.__value_;
        v5->Triage.__ptr_.__value_ = 0LL;
        if ( value )
        {
          ((void (__fastcall *)(TriageData *, _QWORD))value->~TriageData)(value, 0LL);
          ExFreePoolWithTag(value, 0);
        }
        v26 = v5->UnhookedCharacteristics.__ptr_.__value_;
        v5->UnhookedCharacteristics.__ptr_.__value_ = 0LL;
        if ( v26 )
        {
          ExFreePoolWithTag(v26, 0);
        }
        if ( v8 )
        {
          ExFreePoolWithTag(v5, 0);
        }
      }
    }
  }
  else
  {
    v9 = -1073741823;
  }
LABEL_67:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Cu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v5);
  }
  return v9;
}
