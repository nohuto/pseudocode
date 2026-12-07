/*
 * XREFs of ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query_to@UIPropertyStore@@@?$com_ptr_t@UIPropertyStore@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIPropertyStore@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAudioSystemEffectsPropertyStoreNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddDeviceOrientationNotificationClient@CAPOProcessingHost@@AEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointPropertyChangeNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointVolumeNotificationClient@CAPOProcessingHost@@AEAAJW4APO_NOTIFICATION_TYPE@@PEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddEnvironmentStateChangedNotificationClient@CAPOProcessingHost@@AEAAJPEBGPEAVCAPOProcessingHostObject@@@Z
 *     ?AddMicBoostNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?GetEnvironmentStateChangedNotificationHandler@CAPOProcessingHost@@AEAAJPEBGPEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@@Z
 *     ?IsCaptureDevice@@YA_NPEAUIMMDevice@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueInitialDeviceOrientationNotification@@YAJPEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialEnhancementsEnabledNotification@@YAJAEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialEnvironmentStatusNotification@@YAJPEBGPEAUIPropertyStore@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialMicBoostNotification@@YAJAEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialVolumeNotification@@YAJW4APO_NOTIFICATION_TYPE@@AEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CAPOProcessingHost::RegisterAPONotifications(
        CAPOProcessingHost *this,
        __int64 (***a2)(void),
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned __int64 i; // rdx
  __int64 v10; // rdx
  __int64 v11; // r9
  _QWORD *v12; // rcx
  struct CAPOProcessingHostObject *v13; // rbx
  __int64 (**v14)(void); // rax
  int v15; // edi
  void *v16; // rcx
  unsigned __int64 v17; // rsi
  void *v18; // rdi
  unsigned int j; // r15d
  __int64 v20; // r14
  const char *v21; // r9
  void *v22; // rcx
  __int64 result; // rax
  int v24; // eax
  __int64 v25; // rdx
  int started; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // r14d
  unsigned int k; // r15d
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  void *v34; // rcx
  __int64 v35; // r14
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  int v42; // eax
  int v43; // r14d
  void *v44; // rcx
  int EnvironmentStateChangedNotificationHandler; // eax
  unsigned int v46; // r14d
  void *v47; // rcx
  int v48; // eax
  void *v49; // rcx
  void *v50; // rcx
  struct IPropertyStore *v51; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v52; // [rsp+48h] [rbp-60h] BYREF
  struct CAPOProcessingHostObject *v53; // [rsp+50h] [rbp-58h] BYREF
  struct CAPOEnvironmentStateChangedNotificationsHandler *v54; // [rsp+58h] [rbp-50h] BYREF
  struct IPropertyStore *v55; // [rsp+60h] [rbp-48h] BYREF
  LPVOID *p_pv; // [rsp+68h] [rbp-40h] BYREF
  void *v57; // [rsp+70h] [rbp-38h] BYREF
  char v58; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v60; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+20h] BYREF

  v51 = 0LL;
  try
  {
    v6 = (**a2)();
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        526LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v53 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    p_pv = (LPVOID *)((char *)this + 144);
    v55 = v51;
    v8 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 8; ++i )
    {
      v8 = 0x100000001B3LL * (*((unsigned __int8 *)&v55 + i) ^ (unsigned __int64)v8);
    }
    v10 = v8 & *((_QWORD *)this + 29);
    v11 = *((_QWORD *)this + 26);
    v12 = *(_QWORD **)(v11 + 16 * v10 + 8);
    if ( v12 == *((_QWORD **)this + 24) )
    {
LABEL_8:
      v12 = 0LL;
    }
    else
    {
      while ( v51 != (struct IPropertyStore *)v12[2] )
      {
        if ( v12 == *(_QWORD **)(v11 + 16 * v10) )
        {
          goto LABEL_8;
        }
        v12 = (_QWORD *)v12[1];
      }
    }
    if ( !v12 || v12 == *((_QWORD **)this + 24) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        532LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)0x80070490LL);
      CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&p_pv);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
      return 2147943568LL;
    }
    v13 = (struct CAPOProcessingHostObject *)v12[3];
    v53 = v13;
    if ( v13 )
    {
      (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    if ( this != (CAPOProcessingHost *)-144LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    }
    pv = 0LL;
    v60 = 0;
    v52 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 **))v51->lpVtbl->QueryInterface)(
           v51,
           &GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0,
           &v52) >= 0 )
    {
      v39 = *v52;
      p_pv = &pv;
      v57 = 0LL;
      v58 = 1;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, void **, unsigned int *))(v39 + 40))(v52, 7LL, &v57, &v60);
      if ( v58 )
      {
        v40 = *p_pv;
        *p_pv = v57;
        if ( v40 )
        {
          CoTaskMemFree(v40);
        }
      }
      if ( v15 >= 0 )
      {
LABEL_20:
        if ( pv && v60 )
        {
          v17 = saturated_mul(v60, 4uLL);
          v18 = operator new[](v17);
          memset_0(v18, 0, v17);
          p_pv = (LPVOID *)v18;
          if ( v18 )
          {
            for ( j = 0; j < v60; ++j )
            {
              v20 = 32LL * j;
              *((_DWORD *)v18 + j) = *(_DWORD *)((char *)pv + v20);
              switch ( *(_DWORD *)((char *)pv + v20) )
              {
                case 1:
                  goto LABEL_62;
                case 2:
                  v24 = CAPOProcessingHost::AddEndpointPropertyChangeNotificationClient(
                          this,
                          (struct IMMDevice **)((char *)pv + v20 + 8),
                          v13);
                  if ( v24 < 0 )
                  {
                    v25 = 567LL;
                    goto LABEL_64;
                  }
                  break;
                case 3:
                  v24 = CAPOProcessingHost::AddAudioSystemEffectsPropertyStoreNotificationClient(
                          this,
                          (struct AUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v20 + 8),
                          v13);
                  if ( v24 < 0 )
                  {
                    v25 = 571LL;
                    goto LABEL_64;
                  }
                  break;
                case 4:
LABEL_62:
                  v24 = CAPOProcessingHost::AddEndpointVolumeNotificationClient(
                          this,
                          *(_DWORD *)((char *)pv + v20),
                          (struct IMMDevice **)((char *)pv + v20 + 8),
                          (__int64)v13);
                  if ( v24 >= 0 )
                  {
                    continue;
                  }
                  v25 = 563LL;
                  goto LABEL_64;
                case 5:
                  v24 = CAPOProcessingHost::AddDeviceOrientationNotificationClient((_RTL_RUN_ONCE *)this, v13);
                  if ( v24 < 0 )
                  {
                    v25 = 575LL;
                    goto LABEL_64;
                  }
                  break;
                case 6:
                  if ( IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v20 + 8)) )
                  {
                    v24 = CAPOProcessingHost::AddMicBoostNotificationClient(
                            this,
                            (struct IMMDevice **)((char *)pv + v20 + 8),
                            v13);
                    if ( v24 < 0 )
                    {
                      v25 = 581LL;
                      goto LABEL_64;
                    }
                  }
                  break;
                case 7:
                  v24 = CAPOProcessingHost::AddEnvironmentStateChangedNotificationClient(this, a3, v13);
                  if ( v24 < 0 )
                  {
                    v25 = 586LL;
LABEL_64:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      v25,
                      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                      (const char *)(unsigned int)v24);
                    continue;
                  }
                  break;
                default:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    590LL,
                    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                    (const char *)0x80070057LL);
                  operator delete(v18);
                  if ( v52 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v52 + 16))(v52);
                  }
                  v22 = pv;
                  pv = 0LL;
                  if ( v22 )
                  {
                    CoTaskMemFree(v22);
                  }
                  if ( v13 )
                  {
                    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  if ( v51 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *, struct IPropertyStoreVtbl *))v51->lpVtbl->Release)(
                      v51,
                      v51->lpVtbl);
                  }
                  return 2147942487LL;
              }
            }
            started = CAPOProcessingHostObject::StartSendingNotifications((_RTL_CRITICAL_SECTION *)v13);
            v29 = started;
            if ( started >= 0 )
            {
              for ( k = 0; ; ++k )
              {
                if ( k >= v60 )
                {
                  v31 = AudioDgTelemetryProvider::Provider(v27);
                  if ( *(_DWORD *)v31 > 4u )
                  {
                    p_pv = (LPVOID *)v18;
                    LOWORD(v57) = v60;
                    v55 = (struct IPropertyStore *)v13;
                    v54 = (struct CAPOEnvironmentStateChangedNotificationsHandler *)v51;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<4>>(
                      (__int64)v31,
                      byte_1400AF997,
                      v32,
                      v33,
                      (__int64)&v54,
                      (__int64)&v55,
                      (__int64 *)&p_pv);
                  }
                  operator delete(v18);
                  if ( v52 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v52 + 16))(v52);
                  }
                  v34 = pv;
                  pv = 0LL;
                  if ( v34 )
                  {
                    CoTaskMemFree(v34);
                  }
                  if ( v13 )
                  {
                    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  if ( v51 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *))v51->lpVtbl->Release)(v51);
                  }
                  return 0LL;
                }
                v35 = 32LL * k;
                v36 = *(unsigned int *)((char *)pv + v35);
                switch ( *(_DWORD *)((char *)pv + v35) )
                {
                  case 1:
LABEL_60:
                    v37 = QueueInitialVolumeNotification(
                            v36,
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))((char *)pv + v35 + 8),
                            (_RTL_CRITICAL_SECTION *)v13);
                    if ( v37 >= 0 )
                    {
                      continue;
                    }
                    v38 = 602LL;
                    goto LABEL_75;
                  case 2:
                    v37 = QueueInitialEnhancementsEnabledNotification(
                            (struct AUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v35 + 8),
                            (_RTL_CRITICAL_SECTION *)v13);
                    if ( v37 < 0 )
                    {
                      v38 = 605LL;
LABEL_75:
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        v38,
                        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                        (const char *)(unsigned int)v37);
                      continue;
                    }
                    break;
                  case 4:
                    goto LABEL_60;
                  case 5:
                    v37 = QueueInitialDeviceOrientationNotification((_RTL_CRITICAL_SECTION *)v13, (__int64)pv, v28, v36);
                    if ( v37 < 0 )
                    {
                      v38 = 608LL;
                      goto LABEL_75;
                    }
                    break;
                  default:
                    v27 = (unsigned int)(*(_DWORD *)((char *)pv + v35) - 6);
                    if ( *(_DWORD *)((char *)pv + v35) == 6 )
                    {
                      if ( IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v35 + 8)) )
                      {
                        v37 = QueueInitialMicBoostNotification(
                                (struct AUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v35 + 8),
                                (_RTL_CRITICAL_SECTION *)v13);
                        if ( v37 < 0 )
                        {
                          v38 = 613LL;
                          goto LABEL_75;
                        }
                      }
                    }
                    else
                    {
                      if ( *(_DWORD *)((char *)pv + v35) != 7 )
                      {
                        continue;
                      }
                      v54 = 0LL;
                      EnvironmentStateChangedNotificationHandler = CAPOProcessingHost::GetEnvironmentStateChangedNotificationHandler(
                                                                     this,
                                                                     a3,
                                                                     (void ***)&v54);
                      v46 = EnvironmentStateChangedNotificationHandler;
                      if ( EnvironmentStateChangedNotificationHandler < 0 )
                      {
                        if ( v54 )
                        {
                          (*(void (__fastcall **)(struct CAPOEnvironmentStateChangedNotificationsHandler *))(*(_QWORD *)v54 + 16LL))(v54);
                        }
                        operator delete(v18);
                        if ( v52 )
                        {
                          (*(void (__fastcall **)(__int64 *))(*v52 + 16))(v52);
                        }
                        v47 = pv;
                        pv = 0LL;
                        if ( v47 )
                        {
                          CoTaskMemFree(v47);
                        }
                        if ( v13 )
                        {
                          (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v13 + 16LL))(v13);
                        }
                        if ( v51 )
                        {
                          ((void (__fastcall *)(struct IPropertyStore *, struct IPropertyStoreVtbl *))v51->lpVtbl->Release)(
                            v51,
                            v51->lpVtbl);
                        }
                        return v46;
                      }
                      v55 = 0LL;
                      v42 = wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::query_to<IPropertyStore>(
                              (__int64 *)v54 + 5,
                              &v55);
                      v43 = v42;
                      if ( v42 >= 0 )
                      {
                        v43 = 0;
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          62LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoenvironmentnotificationshandler.cpp",
                          (const char *)(unsigned int)v42);
                      }
                      if ( v43 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          621LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                          (const char *)(unsigned int)v43);
                      }
                      v48 = QueueInitialEnvironmentStatusNotification(a3, v55, (_RTL_CRITICAL_SECTION *)v13);
                      if ( v48 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          622LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                          (const char *)(unsigned int)v48);
                      }
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v55);
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v54);
                    }
                    break;
                }
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              594LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
              (const char *)(unsigned int)started);
            operator delete(v18);
            if ( v52 )
            {
              (*(void (__fastcall **)(__int64 *))(*v52 + 16))(v52);
            }
            v44 = pv;
            pv = 0LL;
            if ( v44 )
            {
              CoTaskMemFree(v44);
            }
            if ( v13 )
            {
              (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( v51 )
            {
              ((void (__fastcall *)(struct IPropertyStore *, struct IPropertyStoreVtbl *))v51->lpVtbl->Release)(
                v51,
                v51->lpVtbl);
            }
            return v29;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              553LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
              (const char *)0x8007000ELL);
            std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&p_pv);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
            v49 = pv;
            pv = 0LL;
            if ( v49 )
            {
              CoTaskMemFree(v49);
            }
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
            return 2147942414LL;
          }
        }
        else
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
          v50 = pv;
          pv = 0LL;
          if ( v50 )
          {
            CoTaskMemFree(v50);
          }
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        541LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v15);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
      v41 = pv;
      pv = 0LL;
      if ( v41 )
      {
        goto LABEL_88;
      }
    }
    else
    {
      v14 = *a2;
      p_pv = &pv;
      v57 = 0LL;
      v58 = 1;
      v15 = ((__int64 (__fastcall *)(__int64 (***)(void), void **, unsigned int *))v14[3])(a2, &v57, &v60);
      if ( v58 )
      {
        v16 = *p_pv;
        *p_pv = v57;
        if ( v16 )
        {
          CoTaskMemFree(v16);
        }
      }
      if ( v15 >= 0 )
      {
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        545LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v15);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
      v41 = pv;
      pv = 0LL;
      if ( v41 )
      {
LABEL_88:
        CoTaskMemFree(v41);
      }
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
    result = (unsigned int)v15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x27C,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                           v21);
  }
  return result;
}
