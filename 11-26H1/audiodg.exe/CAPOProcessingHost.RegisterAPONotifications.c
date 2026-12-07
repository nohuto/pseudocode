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
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAudioSystemEffectsPropertyStoreNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddDeviceOrientationNotificationClient@CAPOProcessingHost@@AEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointPropertyChangeNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointVolumeNotificationClient@CAPOProcessingHost@@AEAAJW4APO_NOTIFICATION_TYPE@@PEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddEnvironmentStateChangedNotificationClient@CAPOProcessingHost@@AEAAJPEBGPEAVCAPOProcessingHostObject@@@Z
 *     ?AddMicBoostNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBQEAUIAudioProcessingObject@@@Z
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
        char *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  struct CAPOProcessingHostObject *v8; // rbx
  __int64 (**v9)(void); // rax
  int v10; // edi
  void *v11; // rcx
  unsigned __int64 v12; // rsi
  void *v13; // rdi
  unsigned int i; // r15d
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  int started; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // r14d
  unsigned int j; // r15d
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  const char *v26; // r9
  void *v27; // rcx
  __int64 result; // rax
  __int64 v29; // r14
  __int64 v30; // r9
  int v31; // eax
  void *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rdx
  void *v35; // rcx
  __int64 v36; // rax
  void *v37; // rcx
  void *v38; // rcx
  int v39; // eax
  int v40; // r14d
  void *v41; // rcx
  int EnvironmentStateChangedNotificationHandler; // eax
  unsigned int v43; // r14d
  void *v44; // rcx
  int v45; // eax
  struct IPropertyStore *v46; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v47; // [rsp+48h] [rbp-60h] BYREF
  struct CAPOProcessingHostObject *v48; // [rsp+50h] [rbp-58h] BYREF
  struct CAPOEnvironmentStateChangedNotificationsHandler *p_pv; // [rsp+58h] [rbp-50h] BYREF
  __int64 v50; // [rsp+60h] [rbp-48h] BYREF
  char v51; // [rsp+68h] [rbp-40h]
  struct IPropertyStore *v52; // [rsp+70h] [rbp-38h] BYREF
  struct CAPOProcessingHostObject *v53; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v55; // [rsp+B8h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+20h] BYREF

  v46 = 0LL;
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
    v48 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v53 = (CAPOProcessingHost *)((char *)this + 144);
    v52 = v46;
    std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::find(
      (__int64)this + 184,
      &p_pv,
      (const unsigned __int8 *)&v52);
    if ( p_pv == *((struct CAPOEnvironmentStateChangedNotificationsHandler **)this + 24) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        532LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)0x80070490LL);
      CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v53);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v48);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
      return 2147943568LL;
    }
    v8 = (struct CAPOProcessingHostObject *)*((_QWORD *)p_pv + 3);
    v48 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    if ( this != (CAPOProcessingHost *)-144LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    }
    pv = 0LL;
    v55 = 0;
    v47 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 **))v46->lpVtbl->QueryInterface)(
           v46,
           &GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0,
           &v47) >= 0 )
    {
      v36 = *v47;
      p_pv = (struct CAPOEnvironmentStateChangedNotificationsHandler *)&pv;
      v50 = 0LL;
      v51 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, unsigned int *))(v36 + 40))(v47, 7LL, &v50, &v55);
      if ( v51 )
      {
        v37 = *(void **)p_pv;
        *(_QWORD *)p_pv = v50;
        if ( v37 )
        {
          CoTaskMemFree(v37);
        }
      }
      if ( v10 >= 0 )
      {
LABEL_13:
        if ( pv && v55 )
        {
          v12 = saturated_mul(v55, 4uLL);
          v13 = operator new[](v12);
          memset_0(v13, 0, v12);
          v53 = (struct CAPOProcessingHostObject *)v13;
          if ( v13 )
          {
            for ( i = 0; i < v55; ++i )
            {
              v15 = 32LL * i;
              *((_DWORD *)v13 + i) = *(_DWORD *)((char *)pv + v15);
              switch ( *(_DWORD *)((char *)pv + v15) )
              {
                case 1:
                  goto LABEL_52;
                case 2:
                  v16 = CAPOProcessingHost::AddEndpointPropertyChangeNotificationClient(
                          this,
                          (struct IMMDevice **)((char *)pv + v15 + 8),
                          v8);
                  if ( v16 < 0 )
                  {
                    v17 = 567LL;
                    goto LABEL_54;
                  }
                  break;
                case 3:
                  v16 = CAPOProcessingHost::AddAudioSystemEffectsPropertyStoreNotificationClient(
                          this,
                          (struct AUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v15 + 8),
                          v8);
                  if ( v16 < 0 )
                  {
                    v17 = 571LL;
                    goto LABEL_54;
                  }
                  break;
                case 4:
LABEL_52:
                  v16 = CAPOProcessingHost::AddEndpointVolumeNotificationClient(
                          this,
                          *(_DWORD *)((char *)pv + v15),
                          (struct IMMDevice **)((char *)pv + v15 + 8),
                          (__int64)v8);
                  if ( v16 >= 0 )
                  {
                    continue;
                  }
                  v17 = 563LL;
                  goto LABEL_54;
                case 5:
                  v16 = CAPOProcessingHost::AddDeviceOrientationNotificationClient((_RTL_RUN_ONCE *)this, v8);
                  if ( v16 < 0 )
                  {
                    v17 = 575LL;
                    goto LABEL_54;
                  }
                  break;
                case 6:
                  if ( IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v15 + 8)) )
                  {
                    v16 = CAPOProcessingHost::AddMicBoostNotificationClient(
                            this,
                            (struct IMMDevice **)((char *)pv + v15 + 8),
                            v8);
                    if ( v16 < 0 )
                    {
                      v17 = 581LL;
                      goto LABEL_54;
                    }
                  }
                  break;
                case 7:
                  v16 = CAPOProcessingHost::AddEnvironmentStateChangedNotificationClient(this, a3, v8);
                  if ( v16 < 0 )
                  {
                    v17 = 586LL;
LABEL_54:
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      v17,
                      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                      (const char *)(unsigned int)v16);
                    continue;
                  }
                  break;
                default:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    590LL,
                    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                    (const char *)0x80070057LL);
                  operator delete(v13);
                  if ( v47 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
                  }
                  v35 = pv;
                  pv = 0LL;
                  if ( v35 )
                  {
                    CoTaskMemFree(v35);
                  }
                  if ( v8 )
                  {
                    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                  if ( v46 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *, struct IPropertyStoreVtbl *))v46->lpVtbl->Release)(
                      v46,
                      v46->lpVtbl);
                  }
                  return 2147942487LL;
              }
            }
            started = CAPOProcessingHostObject::StartSendingNotifications((_RTL_CRITICAL_SECTION *)v8);
            v21 = started;
            if ( started >= 0 )
            {
              for ( j = 0; ; ++j )
              {
                if ( j >= v55 )
                {
                  v23 = AudioDgTelemetryProvider::Provider(v19);
                  if ( *(_DWORD *)v23 > 4u )
                  {
                    p_pv = (struct CAPOEnvironmentStateChangedNotificationsHandler *)v13;
                    LOWORD(v50) = v55;
                    v53 = v8;
                    v52 = v46;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<4>>(
                      (__int64)v23,
                      byte_1400CF2D7,
                      v24,
                      v25,
                      (__int64)&v52,
                      (__int64)&v53,
                      (__int64 *)&p_pv);
                  }
                  operator delete(v13);
                  if ( v47 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
                  }
                  v27 = pv;
                  pv = 0LL;
                  if ( v27 )
                  {
                    CoTaskMemFree(v27);
                  }
                  if ( v8 )
                  {
                    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                  if ( v46 )
                  {
                    ((void (__fastcall *)(struct IPropertyStore *))v46->lpVtbl->Release)(v46);
                  }
                  return 0LL;
                }
                v29 = 32LL * j;
                v30 = *(unsigned int *)((char *)pv + v29);
                switch ( *(_DWORD *)((char *)pv + v29) )
                {
                  case 1:
LABEL_44:
                    v31 = QueueInitialVolumeNotification(
                            v30,
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))((char *)pv + v29 + 8),
                            (_RTL_CRITICAL_SECTION *)v8);
                    if ( v31 >= 0 )
                    {
                      continue;
                    }
                    v34 = 602LL;
                    goto LABEL_65;
                  case 2:
                    v31 = QueueInitialEnhancementsEnabledNotification(
                            (struct AUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v29 + 8),
                            (_RTL_CRITICAL_SECTION *)v8);
                    if ( v31 < 0 )
                    {
                      v34 = 605LL;
LABEL_65:
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        v34,
                        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                        (const char *)(unsigned int)v31);
                      continue;
                    }
                    break;
                  case 4:
                    goto LABEL_44;
                  case 5:
                    v31 = QueueInitialDeviceOrientationNotification((_RTL_CRITICAL_SECTION *)v8, (__int64)pv, v20, v30);
                    if ( v31 < 0 )
                    {
                      v34 = 608LL;
                      goto LABEL_65;
                    }
                    break;
                  default:
                    v19 = (unsigned int)(*(_DWORD *)((char *)pv + v29) - 6);
                    if ( *(_DWORD *)((char *)pv + v29) == 6 )
                    {
                      if ( IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v29 + 8)) )
                      {
                        v31 = QueueInitialMicBoostNotification(
                                (struct AUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v29 + 8),
                                (_RTL_CRITICAL_SECTION *)v8);
                        if ( v31 < 0 )
                        {
                          v34 = 613LL;
                          goto LABEL_65;
                        }
                      }
                    }
                    else
                    {
                      if ( *(_DWORD *)((char *)pv + v29) != 7 )
                      {
                        continue;
                      }
                      p_pv = 0LL;
                      EnvironmentStateChangedNotificationHandler = CAPOProcessingHost::GetEnvironmentStateChangedNotificationHandler(
                                                                     this,
                                                                     a3,
                                                                     (void ***)&p_pv);
                      v43 = EnvironmentStateChangedNotificationHandler;
                      if ( EnvironmentStateChangedNotificationHandler < 0 )
                      {
                        if ( p_pv )
                        {
                          (*(void (__fastcall **)(struct CAPOEnvironmentStateChangedNotificationsHandler *, _QWORD))(*(_QWORD *)p_pv + 16LL))(
                            p_pv,
                            *(_QWORD *)p_pv);
                        }
                        operator delete(v13);
                        if ( v47 )
                        {
                          (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
                        }
                        v44 = pv;
                        pv = 0LL;
                        if ( v44 )
                        {
                          CoTaskMemFree(v44);
                        }
                        if ( v8 )
                        {
                          (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v8 + 16LL))(v8);
                        }
                        if ( v46 )
                        {
                          ((void (__fastcall *)(struct IPropertyStore *))v46->lpVtbl->Release)(v46);
                        }
                        return v43;
                      }
                      v52 = 0LL;
                      v39 = wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::query_to<IPropertyStore>(
                              (__int64 *)p_pv + 5,
                              &v52);
                      v40 = v39;
                      if ( v39 >= 0 )
                      {
                        v40 = 0;
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          62LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoenvironmentnotificationshandler.cpp",
                          (const char *)(unsigned int)v39);
                      }
                      if ( v40 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          621LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                          (const char *)(unsigned int)v40);
                      }
                      v45 = QueueInitialEnvironmentStatusNotification(
                              (const unsigned __int16 *)a3,
                              v52,
                              (_RTL_CRITICAL_SECTION *)v8);
                      if ( v45 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          622LL,
                          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                          (const char *)(unsigned int)v45);
                      }
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&p_pv);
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
            operator delete(v13);
            if ( v47 )
            {
              (*(void (__fastcall **)(__int64 *))(*v47 + 16))(v47);
            }
            v41 = pv;
            pv = 0LL;
            if ( v41 )
            {
              CoTaskMemFree(v41);
            }
            if ( v8 )
            {
              (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v8 + 16LL))(v8);
            }
            if ( v46 )
            {
              ((void (__fastcall *)(struct IPropertyStore *))v46->lpVtbl->Release)(v46);
            }
            return v21;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              553LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
              (const char *)0x8007000ELL);
            std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&v53);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
            v32 = pv;
            pv = 0LL;
            if ( v32 )
            {
              CoTaskMemFree(v32);
            }
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v48);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
            return 2147942414LL;
          }
        }
        else
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
          v33 = pv;
          pv = 0LL;
          if ( v33 )
          {
            CoTaskMemFree(v33);
          }
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v48);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        541LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v10);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
      v38 = pv;
      pv = 0LL;
      if ( v38 )
      {
        goto LABEL_87;
      }
    }
    else
    {
      v9 = *a2;
      p_pv = (struct CAPOEnvironmentStateChangedNotificationsHandler *)&pv;
      v50 = 0LL;
      v51 = 1;
      v10 = ((__int64 (__fastcall *)(__int64 (***)(void), __int64 *, unsigned int *))v9[3])(a2, &v50, &v55);
      if ( v51 )
      {
        v11 = *(void **)p_pv;
        *(_QWORD *)p_pv = v50;
        if ( v11 )
        {
          CoTaskMemFree(v11);
        }
      }
      if ( v10 >= 0 )
      {
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        545LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v10);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
      v38 = pv;
      pv = 0LL;
      if ( v38 )
      {
LABEL_87:
        CoTaskMemFree(v38);
      }
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v48);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
    result = (unsigned int)v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x27C,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                           v26);
  }
  return result;
}
