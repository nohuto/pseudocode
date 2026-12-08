/*
 * XREFs of NdisFRegisterFilterDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisSetContextVerifierDummyHandlers@U_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@@YAXPEAU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@Z
 *     ?Make@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@SAJPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 *     ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisQueryDriverImageName@@YAXPEAU_UNICODE_STRING@@0@Z
 *     ?ndisValidateFilterDriverCharacteristicsHeader@@YAHPEBU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?SetRunningDriver@NDIS_BIND_FILTER_DRIVER@@QEAAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4CallRunMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0zq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisFRegisterFilterDriver(
        PDRIVER_OBJECT DriverObject,
        NDIS_HANDLE FilterDriverContext,
        PNDIS_FILTER_DRIVER_CHARACTERISTICS FilterDriverCharacteristics,
        PNDIS_HANDLE NdisFilterDriverHandle)
{
  unsigned __int8 v8; // si
  __int64 v9; // rcx
  NDIS_STATUS FilterDriverRegistry; // ebx
  int (__fastcall *DirectOidRequestHandler)(void *, _NDIS_OID_REQUEST *); // r8
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // rdx
  _BOOL8 v14; // rcx
  unsigned __int8 MajorNdisVersion; // dl
  __int64 v16; // r8
  unsigned int Flags; // eax
  unsigned __int16 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // ebx
  _NDIS_FILTER_DRIVER_BLOCK *Pool2; // rax
  _NDIS_FILTER_DRIVER_BLOCK *v22; // rsi
  void (__fastcall *SendNetBufferListsCompleteHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  void (__fastcall *ReturnNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  unsigned int v25; // eax
  size_t Length; // r8
  wchar_t *v27; // rdx
  wchar_t *v28; // rax
  wchar_t *Buffer; // rdx
  struct NDIS_BIND_FILTER_DRIVER **FilterDriver; // rax
  TriageData *v31; // r8
  KRef<NDIS_BIND_FILTER_DRIVER> *p_Bind; // r14
  struct NDIS_BIND_FILTER_DRIVER *v33; // r15
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *v34; // rbx
  Rtl::KString *value; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _QWORD *v38; // rbx
  void *v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  int v42; // eax
  void (__fastcall ***v43)(void *, _QWORD); // r14
  NDIS_STATUS v44; // eax
  TriageData *v45; // rdi
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *v46; // rdi
  Rtl::KString *v47; // rcx
  _LIST_ENTRY *v48; // r8
  _LIST_ENTRY *v49; // rcx
  KIRQL v50; // al
  enum CallRunMode v51; // r8d
  struct _UNICODE_STRING *v52; // [rsp+28h] [rbp-C0h]
  char v53[8]; // [rsp+30h] [rbp-B8h]
  size_t Size; // [rsp+40h] [rbp-A8h] BYREF
  void **p_value; // [rsp+48h] [rbp-A0h]
  TriageData *v56; // [rsp+50h] [rbp-98h] BYREF
  char v57; // [rsp+58h] [rbp-90h]
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  GUID Guid; // [rsp+68h] [rbp-80h] BYREF
  int v60; // [rsp+78h] [rbp-70h] BYREF
  bool (__fastcall *v61)(char *, TriageDataArray *); // [rsp+80h] [rbp-68h]
  int v62; // [rsp+88h] [rbp-60h]
  bool (__fastcall *v63)(__int64, TriageDataArray *); // [rsp+90h] [rbp-58h]
  int v64; // [rsp+98h] [rbp-50h]
  void (__fastcall *v65)(struct _NDIS_FILTER_DRIVER_BLOCK *, struct TriageDataArray *, const struct BugcheckParameters *); // [rsp+A0h] [rbp-48h]

  LODWORD(Size) = 0;
  v8 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)FilterDriverContext,
      1u,
      0xAu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      (char)DriverObject,
      &FilterDriverCharacteristics->FriendlyName.Length);
  }
  ndisWaitForKernelObject(&ndisPnPMutex);
  FilterDriverRegistry = ndisValidateFilterDriverCharacteristicsHeader(
                           FilterDriverCharacteristics,
                           (unsigned int *)&Size);
  if ( FilterDriverRegistry )
  {
    if ( (byte_140123102 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v9,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        0);
    }
    goto LABEL_6;
  }
  if ( FilterDriverCharacteristics->AttachHandler
    && FilterDriverCharacteristics->DetachHandler
    && FilterDriverCharacteristics->RestartHandler
    && FilterDriverCharacteristics->PauseHandler )
  {
    OidRequestHandler = FilterDriverCharacteristics->OidRequestHandler;
    v14 = FilterDriverCharacteristics->OidRequestCompleteHandler == 0LL;
    if ( v14 != (OidRequestHandler == 0LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xCu,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123102 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          2);
      }
      goto LABEL_6;
    }
    if ( !OidRequestHandler && FilterDriverCharacteristics->CancelOidRequestHandler )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0xDu,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123102 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          3);
      }
      goto LABEL_6;
    }
    MajorNdisVersion = FilterDriverCharacteristics->MajorNdisVersion;
    if ( MajorNdisVersion > 6u || MajorNdisVersion == 6 && FilterDriverCharacteristics->MinorNdisVersion )
    {
      DirectOidRequestHandler = FilterDriverCharacteristics->DirectOidRequestHandler;
      v14 = FilterDriverCharacteristics->DirectOidRequestCompleteHandler == 0LL;
      if ( v14 != (DirectOidRequestHandler == 0LL) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xEu,
            (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_140123102 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v14,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            4);
        }
        goto LABEL_6;
      }
      if ( !DirectOidRequestHandler && FilterDriverCharacteristics->CancelDirectOidRequestHandler )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xFu,
            (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073676283;
        if ( (byte_140123102 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v14,
            &FilterRegistrationFailed,
            (__int64)DirectOidRequestHandler,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            5);
        }
        goto LABEL_6;
      }
    }
    if ( !FilterDriverCharacteristics->SendNetBufferListsHandler
      && FilterDriverCharacteristics->CancelSendNetBufferListsHandler )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x10u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          DriverObject);
      }
      FilterDriverRegistry = -1073676283;
      if ( (byte_140123102 & 4) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(
          v14,
          &FilterRegistrationFailed,
          (__int64)DirectOidRequestHandler,
          FilterDriverCharacteristics->FriendlyName.Buffer,
          6);
      }
      goto LABEL_6;
    }
    if ( MajorNdisVersion <= 6u && (MajorNdisVersion != 6 || FilterDriverCharacteristics->MinorNdisVersion < 0x28u) )
    {
      v8 = 0;
    }
    FilterDriverRegistry = ndisCreateFilterDriverRegistry(&FilterDriverCharacteristics->ServiceName, v8);
    if ( !FilterDriverRegistry )
    {
      if ( FilterDriverCharacteristics->MajorNdisVersion > 6u )
      {
        goto LABEL_58;
      }
      if ( FilterDriverCharacteristics->MajorNdisVersion != 6 )
      {
        goto LABEL_61;
      }
      if ( FilterDriverCharacteristics->MinorNdisVersion >= 0x59u )
      {
LABEL_58:
        Flags = FilterDriverCharacteristics->Flags;
        if ( (Flags & 0xFFFFFFE0) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_57;
          }
          v18 = 17;
          goto LABEL_56;
        }
      }
      else if ( FilterDriverCharacteristics->MinorNdisVersion >= 0x32u )
      {
        Flags = FilterDriverCharacteristics->Flags;
        if ( (Flags & 0xFFFFFFF8) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_57:
            FilterDriverRegistry = -1073741811;
            goto LABEL_6;
          }
          v18 = FilterDriverRegistry + 18;
LABEL_56:
          LODWORD(v52) = Flags;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            v18,
            (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
            v52);
          goto LABEL_57;
        }
      }
LABEL_61:
      v19 = FilterDriverCharacteristics->UniqueName.Length
          + (unsigned int)FilterDriverCharacteristics->ServiceName.Length;
      v20 = v19 + FilterDriverCharacteristics->FriendlyName.Length + 368;
      if ( v20 > 0xFFFF )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x13u,
            (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
            DriverObject);
        }
        FilterDriverRegistry = -1073741811;
        if ( (byte_140123102 & 4) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(
            v19,
            &FilterRegistrationFailed,
            v16,
            FilterDriverCharacteristics->FriendlyName.Buffer,
            7);
        }
        goto LABEL_6;
      }
      Pool2 = (_NDIS_FILTER_DRIVER_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'vfDN');
      v22 = Pool2;
      if ( !Pool2 )
      {
        FilterDriverRegistry = -1073741670;
        goto LABEL_6;
      }
      Pool2->Bind._p = 0LL;
      Pool2->Triage.__ptr_.__value_ = 0LL;
      *(_WORD *)&Pool2->Header.Type = 260;
      Pool2->Header.Size = v20;
      Pool2->DriverObject = DriverObject;
      Pool2->FilterDriverContext = FilterDriverContext;
      KeInitializeSpinLock(&Pool2->Lock);
      ndisInitializeRef(&v22->Ref, 6u);
      v22->DeviceList.Blink = &v22->DeviceList;
      v22->DeviceList.Flink = &v22->DeviceList;
      if ( ndisNblContextVerifierMode == 1 )
      {
        if ( MmIsDriverVerifyingByAddress(FilterDriverCharacteristics->AttachHandler)
          && ndisDriverVerifierNdisFlagEnabled() )
        {
          ndisSetContextVerifierDummyHandlers<_NDIS_FILTER_DRIVER_CHARACTERISTICS>(FilterDriverCharacteristics);
        }
      }
      else if ( ndisNblContextVerifierMode == 2 )
      {
        SendNetBufferListsCompleteHandler = FilterDriverCharacteristics->SendNetBufferListsCompleteHandler;
        if ( FilterDriverCharacteristics->SendNetBufferListsHandler )
        {
          if ( !SendNetBufferListsCompleteHandler )
          {
            FilterDriverCharacteristics->SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))SendNetBufferListsCompleteDummyHandler;
          }
        }
        else if ( SendNetBufferListsCompleteHandler )
        {
          FilterDriverCharacteristics->SendNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))SendNetBufferListsDummyHandler;
        }
        ReturnNetBufferListsHandler = FilterDriverCharacteristics->ReturnNetBufferListsHandler;
        if ( FilterDriverCharacteristics->ReceiveNetBufferListsHandler )
        {
          if ( !ReturnNetBufferListsHandler )
          {
            FilterDriverCharacteristics->ReturnNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ReturnNetBufferListsDummyHandler;
          }
        }
        else if ( ReturnNetBufferListsHandler )
        {
          FilterDriverCharacteristics->ReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))IndicateReceiveNetBufferListsDummyHandler;
        }
      }
      memmove(&v22->DefaultFilterCharacteristics, FilterDriverCharacteristics, (unsigned int)Size);
      if ( v22->DefaultFilterCharacteristics.MajorNdisVersion <= 6u
        && (v22->DefaultFilterCharacteristics.MajorNdisVersion != 6
         || v22->DefaultFilterCharacteristics.MinorNdisVersion < 0x32u) )
      {
        v22->DefaultFilterCharacteristics.Flags &= 1u;
      }
      v25 = v22->DefaultFilterCharacteristics.Flags;
      Length = FilterDriverCharacteristics->FriendlyName.Length;
      v22->DefaultFilterCharacteristics.FriendlyName.Buffer = (wchar_t *)&v22[1].Header.Type;
      v27 = (wchar_t *)(&v22[1].Header.Type + Length);
      v22->Flags = v25;
      v28 = (wchar_t *)((char *)v27 + FilterDriverCharacteristics->UniqueName.Length);
      v22->DefaultFilterCharacteristics.UniqueName.Buffer = v27;
      Buffer = FilterDriverCharacteristics->FriendlyName.Buffer;
      v22->DefaultFilterCharacteristics.ServiceName.Buffer = v28;
      memmove(&v22[1], Buffer, Length);
      RtlUpcaseUnicodeString(&v22->DefaultFilterCharacteristics.UniqueName, &FilterDriverCharacteristics->UniqueName, 0);
      memmove(
        v22->DefaultFilterCharacteristics.ServiceName.Buffer,
        FilterDriverCharacteristics->ServiceName.Buffer,
        FilterDriverCharacteristics->ServiceName.Length);
      Guid = 0LL;
      if ( RtlGUIDFromString(&FilterDriverCharacteristics->UniqueName, &Guid) >= 0 )
      {
        FilterDriver = ndisBindGetFilterDriver((struct NDIS_BIND_FILTER_DRIVER **)&P, &Guid, 1);
        p_Bind = &v22->Bind;
        if ( &v22->Bind != (KRef<NDIS_BIND_FILTER_DRIVER> *)FilterDriver )
        {
          v33 = *FilterDriver;
          *FilterDriver = 0LL;
          v34 = p_Bind->_p;
          if ( p_Bind->_p && _InterlockedExchangeAdd((volatile signed __int32 *)&v34->RefCount, 0xFFFFFFFF) == 1 )
          {
            value = v34->_t.FilterClass.__ptr_.__value_;
            v34->_t.FilterClass.__ptr_.__value_ = 0LL;
            if ( value )
            {
              ExFreePoolWithTag(value, 'rtSK');
            }
            Flink = v34->_t.BindLinks.Flink;
            if ( Flink->Blink != &v34->_t.BindLinks )
            {
              goto LABEL_138;
            }
            Blink = v34->_t.BindLinks.Blink;
            if ( Blink->Flink != &v34->_t.BindLinks )
            {
              goto LABEL_138;
            }
            Blink->Flink = Flink;
            Flink->Blink = Blink;
            ExFreePoolWithTag(v34, 'DlFB');
          }
          p_Bind->_p = (KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *)v33;
        }
        v38 = P;
        if ( P && _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 && v38 )
        {
          v39 = (void *)v38[6];
          v38[6] = 0LL;
          if ( v39 )
          {
            ExFreePoolWithTag(v39, 'rtSK');
          }
          v40 = v38[1];
          if ( *(_QWORD **)(v40 + 8) != v38 + 1 )
          {
            goto LABEL_138;
          }
          v41 = (_QWORD *)v38[2];
          if ( (_QWORD *)*v41 != v38 + 1 )
          {
            goto LABEL_138;
          }
          *v41 = v40;
          *(_QWORD *)(v40 + 8) = v41;
          ExFreePoolWithTag(v38, 'DlFB');
        }
        if ( v22->Bind._p )
        {
          v60 = 1;
          v61 = StructSliceDataCollector<_NDIS_FILTER_DRIVER_BLOCK,0,96>::AddTriageBlocks;
          v62 = 1;
          v63 = StructSliceDataCollector<_NDIS_FILTER_DRIVER_BLOCK,336,360>::AddTriageBlocks;
          v64 = 5;
          v65 = FilterDriverCustomCollector::AddTriageBlocks;
          v56 = 0LL;
          p_value = (void **)&v22->Triage.__ptr_.__value_;
          v57 = 1;
          v42 = ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>::Make((_LIST_ENTRY *)v22, (__int64)&v60, v31, &v56);
          FilterDriverRegistry = v42;
          if ( v42 < 0 )
          {
            if ( v42 == -1073741789 )
            {
              FilterDriverRegistry = -1073676266;
            }
          }
          else if ( v42 != 259 && v42 != 1076035585 )
          {
            FilterDriverRegistry = 0;
          }
          if ( v57 )
          {
            v43 = (void (__fastcall ***)(void *, _QWORD))*p_value;
            *p_value = v56;
            if ( v43 )
            {
              (**v43)(v43, 0LL);
              ExFreePoolWithTag(v43, 0);
            }
          }
          if ( FilterDriverRegistry )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v53 = FilterDriverRegistry;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x16u,
                (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
                v22,
                *(_QWORD *)v53);
            }
          }
          else
          {
            *NdisFilterDriverHandle = v22;
            if ( !FilterDriverCharacteristics->SetOptionsHandler
              || (v44 = ndisFInvokeSetOptions(v22), (FilterDriverRegistry = v44) == 0) )
            {
              v50 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
              v22->NextFilterDriver = ndisFilterDriverList;
              ndisFilterDriverList = v22;
              KeReleaseSpinLock(&ndisFilterDriverListLock, v50);
              ObfReferenceObject(ndisDriverObject);
              ndisQueryDriverImageName(&FilterDriverCharacteristics->ServiceName, &v22->ImageName);
              ndisWriteDriverNDISVersionToServiceKey(
                FilterDriverCharacteristics->MajorNdisVersion,
                FilterDriverCharacteristics->MinorNdisVersion,
                1,
                FilterDriverCharacteristics->MajorDriverVersion,
                FilterDriverCharacteristics->MinorDriverVersion,
                &FilterDriverCharacteristics->ServiceName);
              FilterDriverRegistry = 0;
              NDIS_BIND_FILTER_DRIVER::SetRunningDriver(&v22->Bind._p->_t, v22, v51);
              goto LABEL_6;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v52) = v44;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                1u,
                0x17u,
                (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
                v52);
            }
            *NdisFilterDriverHandle = 0LL;
          }
          goto LABEL_128;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF__guid_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x15u,
            (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
            (__int64)&Guid);
          FilterDriverRegistry = -1073741823;
          goto LABEL_128;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x14u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          &FilterDriverCharacteristics->UniqueName.Length);
      }
      FilterDriverRegistry = -1073741823;
LABEL_128:
      ndisDereferenceRef(&v22->Ref.SpinLock, 0xFFu);
      v45 = v22->Triage.__ptr_.__value_;
      v22->Triage.__ptr_.__value_ = 0LL;
      if ( v45 )
      {
        ((void (__fastcall *)(TriageData *, _QWORD))v45->~TriageData)(v45, 0LL);
        ExFreePoolWithTag(v45, 0);
      }
      v46 = v22->Bind._p;
      if ( !v46 || _InterlockedExchangeAdd((volatile signed __int32 *)&v46->RefCount, 0xFFFFFFFF) != 1 )
      {
        goto LABEL_137;
      }
      v47 = v46->_t.FilterClass.__ptr_.__value_;
      v46->_t.FilterClass.__ptr_.__value_ = 0LL;
      if ( v47 )
      {
        ExFreePoolWithTag(v47, 'rtSK');
      }
      v48 = v46->_t.BindLinks.Flink;
      if ( v48->Blink == &v46->_t.BindLinks )
      {
        v49 = v46->_t.BindLinks.Blink;
        if ( v49->Flink == &v46->_t.BindLinks )
        {
          v49->Flink = v48;
          v48->Blink = v49;
          ExFreePoolWithTag(v46, 'DlFB');
LABEL_137:
          ExFreePoolWithTag(v22, 0);
          goto LABEL_6;
        }
      }
LABEL_138:
      __fastfail(3u);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
        DriverObject);
    }
    FilterDriverRegistry = -1073676283;
    if ( (byte_140123102 & 4) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v9,
        &FilterRegistrationFailed,
        (__int64)DirectOidRequestHandler,
        FilterDriverCharacteristics->FriendlyName.Buffer,
        1);
    }
  }
LABEL_6:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v52) = FilterDriverRegistry;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x18u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      v52);
  }
  KeReleaseMutex(&ndisPnPMutex, 0);
  return FilterDriverRegistry;
}
