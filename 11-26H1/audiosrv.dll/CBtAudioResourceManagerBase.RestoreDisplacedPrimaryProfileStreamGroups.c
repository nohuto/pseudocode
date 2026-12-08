/*
 * XREFs of ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 * Callers:
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroupsIfAppropriate@CBtAudioResourceManagerBase@@IEAAJXZ
 *     wil::details::lambda_call__lambda_4794dd8919ededed270e66c32cba0f6f___::_lambda_call__lambda_4794dd8919ededed270e66c32cba0f6f___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@UIStreamGroupProxy@@@WRL@Microsoft@@YAJPEAUIStreamGroupProxy@@PEAVWeakRef@01@@Z
 *     ??$emplace_front@AEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@?$forward_list@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@AEAV234@@Z
 *     ??$emplace_front@AEAVWeakRef@WRL@Microsoft@@AEAV?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAAEAUDisplacedStreamGroup@@AEAVWeakRef@WRL@Microsoft@@AEAV?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@1@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@43@Z
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 *     ?CreatePrimaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@5PEAPEAUISaDeviceProxy@@@Z
 *     ?GetTimeSec@CQPCStopWatch@@QEAANXZ
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyStreamChange@CBtAudioResourceManagerBase@@IEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@CQPCStopWatch@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups(
        CBtAudioResourceManagerBase *this)
{
  RTL_SRWLOCK *v2; // rcx
  int EndpointStore; // eax
  unsigned int v4; // ebx
  struct CEndpointStore *v5; // r14
  _QWORD *v6; // rdi
  _QWORD *i; // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // r15
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 *v13; // rbx
  __int64 v14; // r12
  unsigned __int128 v15; // kr00_16
  int v16; // eax
  __int64 *v17; // r15
  unsigned __int128 v18; // kr10_16
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r12
  int v21; // eax
  int v22; // r12d
  int v23; // eax
  __int64 *v24; // rax
  int EndpointCharacteristicsDescriptor; // eax
  int v26; // r14d
  _QWORD *v27; // rdi
  _QWORD *v28; // rbx
  _QWORD *v29; // rdi
  _QWORD *v30; // rbx
  _QWORD *v31; // rdi
  _QWORD *v32; // rbx
  _QWORD *v33; // rdi
  _QWORD *v34; // rbx
  char v35; // r15
  int SaDeviceWrapper; // eax
  __int64 (__fastcall *v37)(struct IDeviceGraphManager *, __int64, __int64, bool, _QWORD); // rbx
  char v38; // al
  int v39; // eax
  _QWORD *v40; // rdi
  _QWORD *v41; // rbx
  _QWORD *v42; // rdi
  _QWORD *v43; // rbx
  _QWORD *j; // rbx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v45; // edi
  int PrimaryProfileRenderSaDeviceWithDefaultParameters; // eax
  __int64 (__fastcall *v47)(struct IDeviceGraphManager *, __int64, _QWORD, bool, _QWORD); // rdi
  char v48; // al
  int v49; // eax
  _QWORD *v50; // rdi
  _QWORD *v51; // rbx
  _QWORD *v52; // rdi
  _QWORD *v53; // rbx
  struct AudioSrvTelemetryProvider *v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  _QWORD *v58; // rdi
  _QWORD *v59; // rbx
  _QWORD *v60; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  void *v62; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v63; // [rsp+70h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v64; // [rsp+78h] [rbp-88h] BYREF
  double *p_TimeSec; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+88h] [rbp-78h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h] BYREF
  int v68[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int128 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-50h]
  unsigned __int128 v71; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-38h]
  __int64 v73; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v75; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-18h] BYREF
  double TimeSec; // [rsp+F0h] [rbp-10h] BYREF
  struct CEndpointStore *v78; // [rsp+F8h] [rbp-8h] BYREF
  EffectPack *v79[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v80; // [rsp+110h] [rbp+10h]
  __int128 v81; // [rsp+118h] [rbp+18h] BYREF
  __int64 v82; // [rsp+128h] [rbp+28h]
  LARGE_INTEGER v83; // [rsp+130h] [rbp+30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+138h] [rbp+38h] BYREF
  LARGE_INTEGER Frequency; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v86[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v87; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  PerformanceCount.QuadPart = 0LL;
  v83.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  CQPCStopWatch::Start(&v83);
  v78 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v2, *((const unsigned __int16 **)this + 7), &v78);
  v4 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)EndpointStore);
    goto LABEL_103;
  }
  v5 = v78;
  (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v78 + 13) + 128LL))(
    *((_QWORD *)v78 + 13),
    &v64);
  v6 = (_QWORD *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  v62 = v6;
  for ( i = v6; i; i = (_QWORD *)*i )
  {
    v73 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(i + 1, &v73) >= 0 && v73 )
    {
      v74 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v73,
                  &v74) >= 0 )
      {
        v76 = 0LL;
        v8 = v74;
        v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v74 + 224LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v76);
        v10 = v9(v8, &v76);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 378LL;
          goto LABEL_17;
        }
        if ( v76 )
        {
          v10 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64))(*(_QWORD *)g_DeviceGraphManager + 40LL))(
                  g_DeviceGraphManager,
                  v74);
          v4 = v10;
          if ( v10 < 0 )
          {
            v11 = 382LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v11,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v10);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v76);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
            std::forward_list<DisplacedStreamGroup>::clear(&v62);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v64);
            goto LABEL_103;
          }
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v76);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
  }
  v60 = 0LL;
  v63 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int128 *))(**((_QWORD **)v5 + 13) + 112LL))(
          *((_QWORD *)v5 + 13),
          &v71);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      393LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v12);
    v13 = (__int64 *)v71;
LABEL_38:
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v13, *((__int64 **)&v71 + 1));
      std::_Deallocate<16>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl) )
    {
      CBtAudioResourceManagerBase::NotifyStreamChange((RTL_SRWLOCK *)this, 0);
    }
    *(_OWORD *)v79 = 0LL;
    v80 = 0LL;
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          *((const unsigned __int16 **)this + 7),
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v79);
    v26 = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        448LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
      std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
      v27 = v60;
      v60 = 0LL;
      if ( v27 )
      {
        do
        {
          v28 = (_QWORD *)*v27;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v27 + 1);
          std::_Deallocate<16>(v27, (struct std::nothrow_t *)0x10);
          v27 = v28;
        }
        while ( v28 );
      }
      goto LABEL_102;
    }
    memset(v86, 0, sizeof(v86));
    v87 = 0LL;
    v35 = 0;
    while ( v6 )
    {
      p_TimeSec = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(v6 + 1, (__int64 *)&p_TimeSec) >= 0 && p_TimeSec )
      {
        v67 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&p_TimeSec,
                    &v67) >= 0 )
        {
          v75 = 0LL;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
          SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                              (__int64)this,
                              v79,
                              v6[2],
                              0,
                              0,
                              (__int64)v86,
                              (__int64)(v6 + 3),
                              0LL,
                              0LL,
                              (__int64)&v75);
          v26 = SaDeviceWrapper;
          if ( SaDeviceWrapper < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              464LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)SaDeviceWrapper);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v67);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
            std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
            v42 = v60;
            v60 = 0LL;
            if ( v42 )
            {
              do
              {
                v43 = (_QWORD *)*v42;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v42 + 1);
                std::_Deallocate<16>(v42, (struct std::nothrow_t *)0x10);
                v42 = v43;
              }
              while ( v43 );
            }
            goto LABEL_102;
          }
          v35 = 1;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v75 + 80LL))(v75, v6[2]);
          v37 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
          v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 240LL))(v67);
          v39 = v37(g_DeviceGraphManager, v67, v75, v38 == 0, 0LL);
          v26 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              472LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v39);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v67);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
            std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
            v40 = v60;
            v60 = 0LL;
            if ( v40 )
            {
              do
              {
                v41 = (_QWORD *)*v40;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v40 + 1);
                std::_Deallocate<16>(v40, (struct std::nothrow_t *)0x10);
                v40 = v41;
              }
              while ( v41 );
            }
            goto LABEL_102;
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v67);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
      v6 = (_QWORD *)*v6;
    }
    std::forward_list<DisplacedStreamGroup>::clear(&v62);
    for ( j = v63; j; j = (_QWORD *)*j )
    {
      v61 = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(j + 1, (__int64 *)&v61) >= 0 && v61 )
      {
        v66 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v61, &v66) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v66 + 192LL))(v66) != 2
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v66 + 192LL))(v66) != 3
            || (v45 = eLoopbackConnector, !(unsigned int)EffectPack::HardwareLoopbackEnabled(v79[1])) )
          {
            v45 = eHostProcessConnector;
          }
          *(_QWORD *)v68 = 0LL;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v68);
          PrimaryProfileRenderSaDeviceWithDefaultParameters = CBtAudioResourceManagerBase::CreatePrimaryProfileRenderSaDeviceWithDefaultParameters(
                                                                this,
                                                                (struct EndpointCharacteristicsDescriptor *)v79,
                                                                v45,
                                                                (__int64)(j + 3),
                                                                (__int64)v68);
          v26 = PrimaryProfileRenderSaDeviceWithDefaultParameters;
          if ( PrimaryProfileRenderSaDeviceWithDefaultParameters < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              493LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)PrimaryProfileRenderSaDeviceWithDefaultParameters);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v68);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v61);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
            std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
            v52 = v60;
            v60 = 0LL;
            if ( v52 )
            {
              do
              {
                v53 = (_QWORD *)*v52;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v52 + 1);
                std::_Deallocate<16>(v52, (struct std::nothrow_t *)0x10);
                v52 = v53;
              }
              while ( v53 );
            }
            goto LABEL_102;
          }
          v35 = 1;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v68 + 80LL))(*(_QWORD *)v68, j[2]);
          v47 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, _QWORD, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
          v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 240LL))(v66);
          v49 = v47(g_DeviceGraphManager, v66, *(_QWORD *)v68, v48 == 0, 0LL);
          v26 = v49;
          if ( v49 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              501LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v49);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v68);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v61);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
            std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
            v50 = v60;
            v60 = 0LL;
            if ( v50 )
            {
              do
              {
                v51 = (_QWORD *)*v50;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v50 + 1);
                std::_Deallocate<16>(v50, (struct std::nothrow_t *)0x10);
                v50 = v51;
              }
              while ( v51 );
            }
            goto LABEL_102;
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v68);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v61);
    }
    if ( v35 )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v55 = AudioSrvTelemetryProvider::Instance();
      if ( **((_DWORD **)v55 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v55 + 1), 0x400000004000LL) )
      {
        TimeSec = CQPCStopWatch::GetTimeSec((CQPCStopWatch *)&v83);
        v61 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
        p_TimeSec = (double *)*((_QWORD *)this + 7);
        v73 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
          v56,
          byte_1801B6CDD,
          v56,
          v57,
          (__int64)&v73,
          (const wchar_t **)&p_TimeSec,
          (const wchar_t **)&v61,
          (__int64)&TimeSec);
      }
    }
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v79);
    std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
    v58 = v60;
    v60 = 0LL;
    if ( v58 )
    {
      do
      {
        v59 = (_QWORD *)*v58;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v58 + 1);
        std::_Deallocate<16>(v58, (struct std::nothrow_t *)0x10);
        v58 = v59;
      }
      while ( v59 );
    }
    std::forward_list<DisplacedStreamGroup>::clear(&v62);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v64);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v78);
    return 0LL;
  }
  v14 = *((_QWORD *)&v71 + 1);
  v15 = v71;
  v67 = v15 >> 64;
  v13 = (__int64 *)v15;
  if ( (_QWORD)v71 == *((_QWORD *)&v71 + 1) )
  {
    goto LABEL_38;
  }
  while ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v13 + 96LL))(*v13) == 1 )
  {
LABEL_36:
    if ( ++v13 == (__int64 *)v14 )
    {
      v13 = (__int64 *)v71;
      goto LABEL_38;
    }
  }
  v69 = 0LL;
  v70 = 0LL;
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int128 *))(**((_QWORD **)v5 + 13) + 120LL))(
          *((_QWORD *)v5 + 13),
          *v13,
          &v69);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      404LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v16);
LABEL_33:
    v17 = (__int64 *)v69;
    goto LABEL_34;
  }
  v18 = v69;
  *(_QWORD *)v68 = v18 >> 64;
  v17 = (__int64 *)v18;
  if ( (_QWORD)v69 == *((_QWORD *)&v69 + 1) )
  {
LABEL_34:
    if ( v17 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v17, *((__int64 **)&v69 + 1));
      std::_Deallocate<16>((void *)v69, (struct std::nothrow_t *)((v70 - v69) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_36;
  }
  while ( 1 )
  {
    v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))operator new[](
                                                                 0x70uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
    v20 = v19;
    if ( v19 )
    {
      memset_0(v19, 0, 0x70uLL);
    }
    else
    {
      v20 = 0LL;
    }
    v61 = v20;
    if ( !v20 )
    {
      break;
    }
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)*v13 + 72LL))(
      *v13,
      v20);
    v81 = 0LL;
    v82 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v13 + 240LL))(*v13, &v81);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        422LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v21);
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v81);
      std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v61);
      if ( (_QWORD)v69 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v69,
          *((__int64 **)&v69 + 1));
        std::_Deallocate<16>((void *)v69, (struct std::nothrow_t *)((v70 - v69) & 0xFFFFFFFFFFFFFFF8uLL));
        v69 = 0LL;
        v70 = 0LL;
      }
      if ( (_QWORD)v71 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v71,
          *((__int64 **)&v71 + 1));
        std::_Deallocate<16>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFF8uLL));
        v71 = 0LL;
        v72 = 0LL;
      }
      std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
      v31 = v60;
      v60 = 0LL;
      if ( v31 )
      {
        do
        {
          v32 = (_QWORD *)*v31;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v31 + 1);
          std::_Deallocate<16>(v31, (struct std::nothrow_t *)0x10);
          v31 = v32;
        }
        while ( v32 );
      }
      goto LABEL_59;
    }
    v23 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64))(*(_QWORD *)g_DeviceGraphManager
                                                                                    + 40LL))(
            g_DeviceGraphManager,
            *v17,
            *v13);
    v22 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        424LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v23);
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v81);
      std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v61);
      if ( (_QWORD)v69 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v69,
          *((__int64 **)&v69 + 1));
        std::_Deallocate<16>((void *)v69, (struct std::nothrow_t *)((v70 - v69) & 0xFFFFFFFFFFFFFFF8uLL));
        v69 = 0LL;
        v70 = 0LL;
      }
      if ( (_QWORD)v71 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v71,
          *((__int64 **)&v71 + 1));
        std::_Deallocate<16>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFF8uLL));
        v71 = 0LL;
        v72 = 0LL;
      }
      std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
      v29 = v60;
      v60 = 0LL;
      if ( v29 )
      {
        do
        {
          v30 = (_QWORD *)*v29;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v29 + 1);
          std::_Deallocate<16>(v29, (struct std::nothrow_t *)0x10);
          v29 = v30;
        }
        while ( v30 );
      }
LABEL_59:
      std::forward_list<DisplacedStreamGroup>::clear(&v62);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v64);
      v4 = v22;
      goto LABEL_103;
    }
    TimeSec = 0.0;
    p_TimeSec = &TimeSec;
    v24 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_TimeSec);
    Microsoft::WRL::AsWeak<IStreamGroupProxy>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v17, v24);
    std::forward_list<DisplacedStreamGroup>::emplace_front<Microsoft::WRL::WeakRef &,std::unique_ptr<SaDeviceParams> &,std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>> &>(
      &v63,
      (__int64 *)&TimeSec,
      (__int64 *)&v61,
      (__int64 *)&v81);
    std::forward_list<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::emplace_front<Microsoft::WRL::ComPtr<IStreamGroupProxy> &>(
      &v60,
      v17);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&TimeSec);
    std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v81);
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v61);
    if ( ++v17 == *(__int64 **)v68 )
    {
      v14 = v67;
      goto LABEL_33;
    }
  }
  v26 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    413LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)0x8007000ELL);
  std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v61);
  if ( (_QWORD)v69 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v69,
      *((__int64 **)&v69 + 1));
    std::_Deallocate<16>((void *)v69, (struct std::nothrow_t *)((v70 - v69) & 0xFFFFFFFFFFFFFFF8uLL));
    v69 = 0LL;
    v70 = 0LL;
  }
  if ( (_QWORD)v71 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v71,
      *((__int64 **)&v71 + 1));
    std::_Deallocate<16>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFF8uLL));
    v71 = 0LL;
    v72 = 0LL;
  }
  std::forward_list<DisplacedStreamGroup>::clear((void **)&v63);
  v33 = v60;
  v60 = 0LL;
  if ( v33 )
  {
    do
    {
      v34 = (_QWORD *)*v33;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v33 + 1);
      std::_Deallocate<16>(v33, (struct std::nothrow_t *)0x10);
      v33 = v34;
    }
    while ( v34 );
  }
LABEL_102:
  std::forward_list<DisplacedStreamGroup>::clear(&v62);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v64);
  v4 = v26;
LABEL_103:
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v78);
  return v4;
}
