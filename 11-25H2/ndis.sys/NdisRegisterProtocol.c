/*
 * XREFs of NdisRegisterProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??0_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisRegisterProtocolDriverCommon@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolDriverRegistration@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@AEBUNdisProtocolRegistrationIdentity@@EH@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     ndisRegisterProtocolTriageData
 *     WPP_RECORDER_SF_DDDd
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZL
 *     WPP_RECORDER_SF_Z
 */

void __fastcall NdisRegisterProtocol(
        int *a1,
        _NDIS_PROTOCOL_BLOCK **a2,
        struct _NDIS50_PROTOCOL_CHARACTERISTICS *a3,
        unsigned int a4)
{
  struct _NDIS_PROTOCOL_BLOCK *v4; // r14
  _NDIS_PROTOCOL_BLOCK *v5; // rbx
  int *v9; // r15
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  _UNICODE_STRING v17; // xmm0
  const UNICODE_STRING *p_Name; // rsi
  __int64 *ProtocolDriver; // rax
  __int64 v20; // r15
  _NDIS_PROTOCOL_BLOCK *Pool2; // rax
  _UNICODE_STRING *v22; // r12
  unsigned int Reserved; // eax
  __int64 v24; // rdx
  TriageData *v25; // r8
  unsigned __int8 MajorNdisVersion; // cl
  int v27; // eax
  int MessageGuid; // [rsp+20h] [rbp-50h]
  KRef<NDIS_BIND_PROTOCOL_DRIVER> v29; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+68h] [rbp-8h]
  KRef<NDIS_BIND_PROTOCOL_DRIVER> v33; // [rsp+C0h] [rbp+50h] BYREF

  v4 = 0LL;
  v29._p = 0LL;
  v5 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v9 = a1;
  ndisIfEnsureNsiInitialized();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x10u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      &a3->Ndis40Chars.Name.Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( a3->Ndis40Chars.MajorNdisVersion < 4u )
  {
    DbgPrint("Ndis: NdisRegisterProtocol Ndis 3.0 protocols are not supported.\n");
LABEL_5:
    v10 = -1073676284;
    goto LABEL_6;
  }
  if ( a3->Ndis40Chars.MajorNdisVersion != 4 || a3->Ndis40Chars.MinorNdisVersion )
  {
    if ( a3->Ndis40Chars.MajorNdisVersion != 5 || a3->Ndis40Chars.MinorNdisVersion > 1u )
    {
      goto LABEL_5;
    }
    v14 = 208;
  }
  else
  {
    v14 = 144;
  }
  if ( a4 < v14 )
  {
    goto LABEL_22;
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = *(_UNICODE_STRING *)((char *)&a3->2 + 88);
    LOWORD(v31) = *(_WORD *)&a3->Ndis40Chars.MajorNdisVersion;
    v30 = v17;
    BYTE4(v31) = 1;
  }
  p_Name = &a3->Ndis40Chars.Name;
  if ( ndisValidateLegacyProtocols(a3, v15, v16) )
  {
    ProtocolDriver = (__int64 *)ndisBindGetProtocolDriver((struct NDIS_BIND_PROTOCOL_DRIVER **)&v33, p_Name, 1, 1);
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(&v29, ProtocolDriver);
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(&v33);
    if ( v29._p )
    {
      v20 = (unsigned __int16)(p_Name->Length + 898);
      Pool2 = (_NDIS_PROTOCOL_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v20, 'bpDN');
      v5 = Pool2;
      if ( Pool2 )
      {
        _NDIS_PROTOCOL_BLOCK::_NDIS_PROTOCOL_BLOCK(Pool2);
        v22 = &a3->Ndis40Chars.Name;
        if ( &v5->Bind != &v29 )
        {
          KRef<NDIS_BIND_PROTOCOL_DRIVER>::reset(&v5->Bind, (__int64)v29._p);
          v22 = &a3->Ndis40Chars.Name;
        }
        KeInitializeMutex(&v5->Mutex, 0xFFFFu);
        v5->MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
        v5->MinorNdisVersion = a3->Ndis40Chars.MinorNdisVersion;
        v5->Name.Buffer = (wchar_t *)&v5[1].Header.Type;
        Reserved = a3->Ndis40Chars.Reserved;
        v5->Reserved = Reserved;
        v5->Header.Size = v20;
        v5->Flags = Reserved & 0xF0000000;
        LOWORD(Reserved) = v22->Length;
        v5->Name.Length = v22->Length;
        v5->Name.MaximumLength = Reserved;
        *(_WORD *)&v5->Header.Type = 259;
        RtlUpcaseUnicodeString(&v5->Name, p_Name, 0);
        MajorNdisVersion = a3->Ndis40Chars.MajorNdisVersion;
        v5->OpenAdapterCompleteHandler = a3->Ndis40Chars.OpenAdapterCompleteHandler;
        v5->CloseAdapterCompleteHandler = a3->Ndis40Chars.CloseAdapterCompleteHandler;
        v5->SendCompleteHandler = a3->Ndis40Chars.SendCompleteHandler;
        v5->TransferDataCompleteHandler = a3->Ndis40Chars.TransferDataCompleteHandler;
        v5->ResetCompleteHandler = a3->Ndis40Chars.ResetCompleteHandler;
        v5->RequestCompleteHandler = a3->Ndis40Chars.RequestCompleteHandler;
        v5->ReceiveHandler = a3->Ndis40Chars.ReceiveHandler;
        v5->ReceiveCompleteHandler = a3->Ndis40Chars.ReceiveCompleteHandler;
        v5->StatusHandlerEx = (void (__fastcall *)(void *, _NDIS_STATUS_INDICATION *))a3->Ndis40Chars.StatusHandler;
        v5->StatusCompleteHandler = a3->Ndis40Chars.StatusCompleteHandler;
        if ( MajorNdisVersion >= 4u )
        {
          v5->ReceivePacketHandler = a3->Ndis40Chars.ReceivePacketHandler;
          v5->BindAdapterHandler = a3->Ndis40Chars.BindAdapterHandler;
          v5->UnbindAdapterHandler = a3->Ndis40Chars.UnbindAdapterHandler;
          v5->PnPEventHandler = a3->Ndis40Chars.PnPEventHandler;
          v5->UnloadHandler = a3->Ndis40Chars.UnloadHandler;
        }
        if ( MajorNdisVersion == 5 )
        {
          v5->CoSendCompleteHandler = a3->CoSendCompleteHandler;
          v5->CoStatusHandlerEx = (void (__fastcall *)(void *, void *, _NDIS_STATUS_INDICATION *))a3->CoStatusHandler;
          v5->CoReceivePacketHandler = a3->CoReceivePacketHandler;
          v5->CoAfRegisterNotifyHandler = a3->CoAfRegisterNotifyHandler;
        }
        v27 = ndisRegisterProtocolTriageData((_LIST_ENTRY *)v5, v24, v25);
        v10 = v27;
        if ( v27 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x11u,
              (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
              v5,
              v27);
          }
          _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(v5);
          ExFreePoolWithTag(v5, 0);
          v9 = a1;
        }
        else
        {
          *a2 = v5;
          ndisInitializeRef(&v5->Ref, 0x10u);
          ndisRegisterProtocolDriverCommon(v5);
          ndisWriteDriverNDISVersionToServiceKey(v5->MajorNdisVersion, v5->MinorNdisVersion, 0, 0, 0, &v5->Name);
          v9 = a1;
          v10 = 0;
        }
      }
      else
      {
        v9 = a1;
        v10 = -1073741670;
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
LABEL_22:
    v10 = -1073676283;
  }
LABEL_6:
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDd(WPP_GLOBAL_Control->AutoLogContext, BYTE4(v31), v11, v12, MessageGuid);
    }
    if ( !v10 )
    {
      v4 = v5;
    }
    NdisTraceLoggingProtocolDriverRegistration(v4, &v30, 1, v10);
  }
  *v9 = v10;
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      5u,
      0x13u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      v5,
      (char *)&a3->2 + 88,
      v10);
  }
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(&v29);
}
