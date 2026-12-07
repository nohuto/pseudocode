/*
 * XREFs of DxgkDispMgrTargetOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CreateSourceObject@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAU_OBJECT_ATTRIBUTES@@KPEAPEAX@Z
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     ?RegisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 *     ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     DpiPanelBufferingSetAutomaticPolicy
 *     DpiPanelBufferingSetOverrideState
 *     DxgkLogInternalTriageEvent
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkDispMgrTargetOperation(ULONG64 a1)
{
  ULONG64 v2; // rcx
  int OwnedSourceAndPixelFormatFromTarget; // ebx
  __int64 v4; // r9
  DXGDISPLAYMANAGEROBJECT *v5; // r10
  int v6; // eax
  DxgkCompositionObject **v7; // rax
  __int64 v8; // r10
  struct DXGADAPTER *v9; // rsi
  struct DXGADAPTER *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rdx
  void **v14; // rcx
  int v16; // eax
  PVOID v17; // [rsp+50h] [rbp-98h] BYREF
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  HANDLE Handle[2]; // [rsp+60h] [rbp-88h]
  struct _LUID v20[2]; // [rsp+70h] [rbp-78h] BYREF
  HANDLE v21[2]; // [rsp+80h] [rbp-68h]
  HANDLE v22; // [rsp+90h] [rbp-58h] BYREF
  PVOID v23; // [rsp+98h] [rbp-50h] BYREF
  struct DXGADAPTER *v24[2]; // [rsp+A0h] [rbp-48h] BYREF
  PVOID v25; // [rsp+B0h] [rbp-38h] BYREF
  int v26; // [rsp+B8h] [rbp-30h]
  _BYTE v27[24]; // [rsp+C0h] [rbp-28h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+F8h] [rbp+10h] BYREF
  enum _D3DDDIFORMAT v30; // [rsp+100h] [rbp+18h] BYREF
  int v31; // [rsp+108h] [rbp+20h] BYREF

  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)&v20[0].LowPart = 0LL;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v2 = a1 + 56;
  if ( v2 < a1 || v2 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)Handle = *(_OWORD *)a1;
  *(_OWORD *)&v20[0].LowPart = *(_OWORD *)(a1 + 16);
  *(_OWORD *)v21 = *(_OWORD *)(a1 + 32);
  v22 = *(HANDLE *)(a1 + 48);
  Object = 0LL;
  OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                          Handle[1],
                                          0x20000u,
                                          g_pDxgkDisplayManagerObjectType,
                                          1,
                                          'KgxD',
                                          &Object,
                                          0LL);
  if ( OwnedSourceAndPixelFormatFromTarget < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Handle[1]);
    WdLogGlobalForLineNumber = 1139;
LABEL_59:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
    return (unsigned int)OwnedSourceAndPixelFormatFromTarget;
  }
  v5 = *(DXGDISPLAYMANAGEROBJECT **)Object;
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1145;
LABEL_58:
    OwnedSourceAndPixelFormatFromTarget = -1073741811;
    goto LABEL_59;
  }
  switch ( LODWORD(Handle[0]) )
  {
    case 1:
      v16 = DXGDISPLAYMANAGEROBJECT::AcquireTargetOwnership(
              (__int64)v5,
              *(_QWORD *)v20,
              v20[1].LowPart,
              v4,
              (int)v21[0]);
      goto LABEL_65;
    case 2:
      v16 = DXGDISPLAYMANAGEROBJECT::ReleaseTargetOwnership(*(DXGDISPLAYMANAGEROBJECT **)Object, v20[0], v20[1].LowPart);
LABEL_65:
      OwnedSourceAndPixelFormatFromTarget = v16;
      goto LABEL_66;
    case 3:
      v23 = 0LL;
      OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                              v21[0],
                                              0x20000u,
                                              g_pDxgkDisplayManagerObjectType,
                                              1,
                                              'KgxD',
                                              &v23,
                                              0LL);
      if ( OwnedSourceAndPixelFormatFromTarget < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)Handle[1]);
        WdLogGlobalForLineNumber = 1163;
        NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v23);
        goto LABEL_59;
      }
      if ( !*(_QWORD *)v23 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1168;
        NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v23);
        goto LABEL_58;
      }
      OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::TransferTargetOwnership(
                                              *(DXGDISPLAYMANAGEROBJECT **)Object,
                                              v20[0],
                                              v20[1].LowPart,
                                              *(struct DXGDISPLAYMANAGEROBJECT **)v23);
      v14 = &v23;
      goto LABEL_62;
  }
  if ( LODWORD(Handle[0]) != 4 )
  {
    if ( LODWORD(Handle[0]) != 5 )
    {
      if ( LODWORD(Handle[0]) == 6 )
      {
        if ( (unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(&v17);
          wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
            (DxgkCompositionObject **)&v17,
            0LL);
          OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                                  v21[1],
                                                  2u,
                                                  (POBJECT_TYPE)ExEventObjectType,
                                                  1,
                                                  'KgxD',
                                                  &v17,
                                                  0LL);
          if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
          {
            v7 = (DxgkCompositionObject **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(
                                             &v28,
                                             &v17);
            v6 = DXGDISPLAYMANAGEROBJECT::RegisterPresentCompleteEvent(v8, *(_QWORD *)v20, v20[1].LowPart, v7);
            goto LABEL_22;
          }
LABEL_20:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>((DxgkCompositionObject **)&v17);
          goto LABEL_66;
        }
      }
      else if ( LODWORD(Handle[0]) == 7
             && (unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>(&v17);
        wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
          (DxgkCompositionObject **)&v17,
          0LL);
        OwnedSourceAndPixelFormatFromTarget = ObReferenceObjectByHandleWithTag(
                                                v21[1],
                                                0,
                                                (POBJECT_TYPE)ExEventObjectType,
                                                1,
                                                'KgxD',
                                                &v17,
                                                0LL);
        if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
        {
          v6 = DXGDISPLAYMANAGEROBJECT::UnregisterPresentCompleteEvent(
                 *(_QWORD *)Object,
                 *(_QWORD *)v20,
                 v20[1].LowPart,
                 &v17);
LABEL_22:
          OwnedSourceAndPixelFormatFromTarget = v6;
          goto LABEL_20;
        }
        goto LABEL_20;
      }
      goto LABEL_24;
    }
    if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(0LL) )
    {
LABEL_24:
      OwnedSourceAndPixelFormatFromTarget = -1073741811;
      goto LABEL_66;
    }
    if ( ((__int64)v21[0] & 1) != 0 )
    {
      goto LABEL_29;
    }
    if ( ((__int64)v21[0] & 8) == 0 )
    {
      WdLogSingleEntry0(3 - ((__int64)v21[0] & 1));
      WdLogGlobalForLineNumber = 1233;
      goto LABEL_24;
    }
    if ( ((__int64)v21[0] & 1) != 0 )
    {
LABEL_29:
      if ( ((__int64)v21[0] & 8) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1241;
        goto LABEL_24;
      }
    }
    v24[0] = 0LL;
    if ( !DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v24, v20) )
    {
      OwnedSourceAndPixelFormatFromTarget = -1073741811;
      WdLogSingleEntry3(3LL, v20[0].LowPart, v20[0].HighPart, -1073741811LL);
      WdLogGlobalForLineNumber = 1249;
LABEL_33:
      DXGADAPTER_REFERENCE::Assign(v24, 0LL);
      goto LABEL_66;
    }
    v9 = v24[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27, v24[0], 1);
    if ( !(unsigned int)Feature_PanelBufferControlTestSigningEnable__private_IsEnabledDeviceUsageNoInline()
      || *((_DWORD *)v9 + 50) == 1 )
    {
      v10 = v24[0];
      v11 = *((_QWORD *)v24[0] + 27);
      if ( v11 )
      {
        if ( ((__int64)v21[0] & 1) != 0 )
        {
          v12 = DpiPanelBufferingSetOverrideState(
                  v11,
                  v20[1].LowPart,
                  (unsigned int)-__CFSHR__(v21[0], 2),
                  -__CFSHR__(v21[0], 3));
        }
        else
        {
          if ( ((__int64)v21[0] & 8) == 0 )
          {
            goto LABEL_37;
          }
          v12 = DpiPanelBufferingSetAutomaticPolicy(v11, v20[1].LowPart, HIDWORD(v21[0]));
        }
        OwnedSourceAndPixelFormatFromTarget = v12;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v24[0]);
        WdLogGlobalForLineNumber = 1268;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x had no FDO",
          (__int64)v10,
          0LL,
          0LL,
          0LL,
          0LL);
        OwnedSourceAndPixelFormatFromTarget = -1073741275;
      }
    }
    else
    {
      WdLogSingleEntry3(3LL, *((int *)v24[0] + 104), *((unsigned int *)v24[0] + 103), -1073741275LL);
      WdLogGlobalForLineNumber = 1259;
      OwnedSourceAndPixelFormatFromTarget = -1073741130;
    }
LABEL_37:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    goto LABEL_33;
  }
  v29 = -1;
  v30 = D3DDDIFMT_A8R8G8B8;
  v31 = 0;
  OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::GetOwnedSourceAndPixelFormatFromTarget(
                                          v5,
                                          v20[0],
                                          v20[1].LowPart,
                                          &v29,
                                          &v30,
                                          (enum _DISPLAYCONFIG_HDR_PIXEL_FORMAT *)&v31);
  if ( OwnedSourceAndPixelFormatFromTarget < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1183;
    goto LABEL_59;
  }
  OwnedSourceAndPixelFormatFromTarget = DXGDISPLAYMANAGEROBJECT::CreateSourceObject(
                                          *(DXGDISPLAYMANAGEROBJECT **)Object,
                                          v20[0],
                                          v29,
                                          (struct _OBJECT_ATTRIBUTES *)v21[0],
                                          (ACCESS_MASK)v21[1],
                                          &v22);
  v26 = OwnedSourceAndPixelFormatFromTarget;
  if ( OwnedSourceAndPixelFormatFromTarget >= 0 )
  {
    v25 = 0LL;
    if ( ObReferenceObjectByHandleWithTag(v22, 0x20000u, g_pDxgkDisplayManagerObjectType, 1, 'KgxD', &v25, 0LL) >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)v25 + 1) + 60LL) = v30;
      if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(*((_QWORD *)v25 + 1) + 64LL) = v31;
      }
    }
    v13 = (_QWORD *)(a1 + 48);
    if ( a1 + 48 >= MmUserProbeAddress )
    {
      v13 = (_QWORD *)MmUserProbeAddress;
    }
    *v13 = v22;
    v14 = &v25;
LABEL_62:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(v14);
  }
LABEL_66:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return (unsigned int)OwnedSourceAndPixelFormatFromTarget;
}
