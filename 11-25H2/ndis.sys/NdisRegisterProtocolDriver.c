/*
 * XREFs of NdisRegisterProtocolDriver
 * Callers:
 *     <none>
 * Callees:
 *     ??0_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisInvokeSetOptions@@_Y2PAGE@@AHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolDriverRegistration@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@AEBUNdisProtocolRegistrationIdentity@@EH@Z
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     ndisRegisterProtocolTriageData
 *     WPP_RECORDER_SF_DDDDDd
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

NDIS_STATUS __stdcall NdisRegisterProtocolDriver(
        NDIS_HANDLE ProtocolDriverContext,
        PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS ProtocolCharacteristics,
        PNDIS_HANDLE NdisProtocolHandle)
{
  struct _NDIS_PROTOCOL_BLOCK *v3; // r14
  _NDIS_PROTOCOL_BLOCK *v7; // rdi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  _UNICODE_STRING Name; // xmm0
  bool v12; // zf
  _UNICODE_STRING *p_Name; // r15
  unsigned int v14; // ebx
  _NDIS_PROTOCOL_BLOCK *Pool2; // rax
  unsigned __int8 MajorNdisVersion; // cl
  unsigned __int8 MinorNdisVersion; // r8
  unsigned int Flags; // eax
  unsigned __int16 Length; // ax
  char v20; // r9
  __int64 *ProtocolDriver; // rax
  __int64 v22; // rdx
  TriageData *v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  int MessageGuid; // [rsp+28h] [rbp-59h]
  UNICODE_STRING String2; // [rsp+68h] [rbp-19h] BYREF
  UNICODE_STRING v29; // [rsp+78h] [rbp-9h] BYREF
  UNICODE_STRING v30; // [rsp+88h] [rbp+7h] BYREF
  _UNICODE_STRING v31; // [rsp+98h] [rbp+17h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+27h]
  KRef<NDIS_BIND_PROTOCOL_DRIVER> v33; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = 0LL;
  *(_QWORD *)&String2.Length = 786442LL;
  LODWORD(v33._p) = 0;
  String2.Buffer = L"TCPIP";
  *(_QWORD *)&v29.Length = 917516LL;
  v29.Buffer = L"TCPIP6";
  *(_QWORD *)&v30.Length = 1310738LL;
  v30.Buffer = L"NDISTEST6";
  v32 = 0LL;
  v7 = 0LL;
  v31 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      &ProtocolCharacteristics->Name.Length);
  }
  ndisIfEnsureNsiInitialized();
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v8 = ndisValidateProtocolDriverCharacteristicsHeader(ProtocolCharacteristics, (unsigned int *)&v33);
  if ( v8 )
  {
    goto LABEL_39;
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    Name = ProtocolCharacteristics->Name;
    LODWORD(v32) = *(_DWORD *)&ProtocolCharacteristics->MajorNdisVersion;
    v31 = Name;
    BYTE4(v32) = 1;
  }
  v8 = -1073676283;
  if ( (unsigned int)ndisValidate60Protocol(ProtocolCharacteristics, v9, v10) == -1073676283 )
  {
    goto LABEL_39;
  }
  if ( ProtocolCharacteristics->MajorNdisVersion > 6u )
  {
    goto LABEL_14;
  }
  if ( ProtocolCharacteristics->MajorNdisVersion != 6 )
  {
    goto LABEL_15;
  }
  if ( ProtocolCharacteristics->MinorNdisVersion >= 0x59u )
  {
LABEL_14:
    v12 = (ProtocolCharacteristics->Flags & 0xFFFFFF1) == 0;
LABEL_12:
    if ( !v12 )
    {
      v8 = -1073741811;
      goto LABEL_39;
    }
    goto LABEL_15;
  }
  if ( ProtocolCharacteristics->MinorNdisVersion >= 0x32u )
  {
    v12 = (ProtocolCharacteristics->Flags & 0xFFFFFF9) == 0;
    goto LABEL_12;
  }
LABEL_15:
  p_Name = &ProtocolCharacteristics->Name;
  v14 = ProtocolCharacteristics->Name.Length + 898;
  Pool2 = (_NDIS_PROTOCOL_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'bpDN');
  v7 = Pool2;
  if ( !Pool2 )
  {
LABEL_16:
    v8 = -1073741670;
    goto LABEL_39;
  }
  _NDIS_PROTOCOL_BLOCK::_NDIS_PROTOCOL_BLOCK(Pool2);
  KeInitializeMutex(&v7->Mutex, 0xFFFFu);
  MajorNdisVersion = ProtocolCharacteristics->MajorNdisVersion;
  MinorNdisVersion = ProtocolCharacteristics->MinorNdisVersion;
  v7->MajorDriverVersion = ProtocolCharacteristics->MajorDriverVersion;
  v7->MinorDriverVersion = ProtocolCharacteristics->MinorDriverVersion;
  v7->ProtocolDriverContext = ProtocolDriverContext;
  v7->Name.Buffer = (wchar_t *)&v7[1].Header.Type;
  Flags = ProtocolCharacteristics->Flags;
  v7->Flags = Flags;
  *(_WORD *)&v7->Header.Type = 259;
  v7->Header.Size = v14;
  v7->MajorNdisVersion = MajorNdisVersion;
  v7->MinorNdisVersion = MinorNdisVersion;
  if ( MajorNdisVersion <= 6u && (MajorNdisVersion != 6 || MinorNdisVersion < 0x32u) )
  {
    v7->Flags = Flags & 0xF0000000;
  }
  Length = p_Name->Length;
  v7->Name.Length = p_Name->Length;
  v7->Name.MaximumLength = Length;
  RtlUpcaseUnicodeString(&v7->Name, &ProtocolCharacteristics->Name, 0);
  v7->IsIPv4 = RtlCompareUnicodeString(&v7->Name, &String2, 0) == 0;
  v7->IsIPv6 = RtlCompareUnicodeString(&v7->Name, &v29, 0) == 0;
  v7->IsNdisTest6 = RtlCompareUnicodeString(&v7->Name, &v30, 0) == 0;
  v7->BindAdapterHandlerEx = ProtocolCharacteristics->BindAdapterHandlerEx;
  v7->UnbindAdapterHandlerEx = ProtocolCharacteristics->UnbindAdapterHandlerEx;
  v7->OpenAdapterCompleteHandlerEx = ProtocolCharacteristics->OpenAdapterCompleteHandlerEx;
  v7->CloseAdapterCompleteHandlerEx = ProtocolCharacteristics->CloseAdapterCompleteHandlerEx;
  v7->PnPEventHandler = (int (__fastcall *)(void *, _NET_PNP_EVENT *))ProtocolCharacteristics->NetPnPEventHandler;
  v7->UninstallHandler = ProtocolCharacteristics->UninstallHandler;
  v7->StatusHandlerEx = ProtocolCharacteristics->StatusHandlerEx;
  v7->ReceiveNetBufferListsHandler = ProtocolCharacteristics->ReceiveNetBufferListsHandler;
  v7->SendNetBufferListsCompleteHandler = ProtocolCharacteristics->SendNetBufferListsCompleteHandler;
  v7->OidRequestCompleteHandler = ProtocolCharacteristics->OidRequestCompleteHandler;
  if ( ProtocolCharacteristics->MajorNdisVersion > 6u
    || ProtocolCharacteristics->MajorNdisVersion == 6 && ProtocolCharacteristics->MinorNdisVersion )
  {
    v7->DirectOidRequestCompleteHandler = ProtocolCharacteristics->DirectOidRequestCompleteHandler;
  }
  ndisInitializeRef(&v7->Ref, 0x10u);
  v20 = v7->MajorNdisVersion <= 6u && (v7->MajorNdisVersion != 6 || v7->MinorNdisVersion < 0x52u);
  ProtocolDriver = (__int64 *)ndisBindGetProtocolDriver((struct NDIS_BIND_PROTOCOL_DRIVER **)&v33, &v7->Name, 1, v20);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(&v7->Bind, ProtocolDriver);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(&v33);
  if ( !v7->Bind._p )
  {
    ndisDereferenceRef(&v7->Ref.SpinLock, 0xFFu);
    _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v7);
    ExFreePoolWithTag(v7, 0);
    goto LABEL_16;
  }
  v24 = ndisRegisterProtocolTriageData((_LIST_ENTRY *)v7, v22, v23);
  v8 = v24;
  if ( v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xBu,
        (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
        v7,
        v24);
    }
    ndisDereferenceRef(&v7->Ref.SpinLock, 0xFFu);
    _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v7);
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    *NdisProtocolHandle = v7;
    v8 = ndisInvokeSetOptions(v7, ProtocolCharacteristics);
    if ( v8 )
    {
      ndisDereferenceRef(&v7->Ref.SpinLock, 0xFFu);
      _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v7);
      ExFreePoolWithTag(v7, 0);
      v7 = 0LL;
      *NdisProtocolHandle = 0LL;
    }
    else
    {
      ndisWriteDriverNDISVersionToServiceKey(
        v7->MajorNdisVersion,
        v7->MinorNdisVersion,
        1,
        v7->MajorDriverVersion,
        v7->MinorDriverVersion,
        &v7->Name);
      ndisRegisterProtocolDriverCommon(v7);
      v8 = 0;
    }
  }
LABEL_39:
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDd(
        WPP_GLOBAL_Control->AutoLogContext,
        BYTE1(v32),
        (unsigned __int8)v32,
        BYTE4(v32),
        MessageGuid,
        SBYTE4(v32),
        v32);
    }
    if ( !v8 )
    {
      v3 = v7;
    }
    NdisTraceLoggingProtocolDriverRegistration(v3, &v31, 0, v8);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      0xDu,
      0xDu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      v7,
      &ProtocolCharacteristics->Name,
      v8);
  }
  return v8;
}
