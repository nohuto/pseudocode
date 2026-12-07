/*
 * XREFs of ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCStandardCrossProcessEventManager@@UICrossProcessEventManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEventManager@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U1@U1@U?$_tlgWrapSz@G@@U4@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55533AEBU?$_tlgWrapSz@G@@635@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTCoreProcessor@@@details@wil@@QEAA_NXZ
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateAndInitializePump@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioPump@@PEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_NPEAUIUnknown@@@Z
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor2@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?NewNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCChildSubmixInstance@@PEAV312@1@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateDevicePipeDescriptor@@YAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CAudioDeviceGraph::Initialize(
        CAudioDeviceGraph *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IAudioGraphCallback *a4,
        unsigned int a5)
{
  struct AUDIO_DEVICE_PIPE_DESCRIPTOR *v7; // r13
  CAudioDeviceGraph *v8; // r15
  _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rax
  unsigned __int16 *v15; // r12
  int DeviceGraphObjectCacheManager; // eax
  __int64 v17; // rdx
  struct IAudioPump *v18; // rdi
  void (__fastcall *v19)(struct IAudioPump *, const struct _tlgProvider_t *); // rbx
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rax
  struct IUnknown **v22; // r14
  char IsEnabled; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // r8
  int v27; // eax
  struct IUnknown *v28; // rcx
  struct IAudioPump *v29; // rdi
  void (__fastcall *v30)(struct IAudioPump *, const struct _tlgProvider_t *); // rbx
  __int64 v31; // rcx
  const struct _tlgProvider_t *v32; // rdx
  CPipeInstance *v33; // rcx
  struct IUnknown *v34; // rcx
  int v35; // eax
  CPipeInstance *v36; // rcx
  struct IUnknown *v37; // rcx
  int v38; // eax
  CPipeInstance *v39; // rcx
  struct IUnknown *v40; // rcx
  __int64 v41; // rdi
  struct Windows::Media::Devices::IAudioDeviceModulesManager **v42; // rbx
  __int64 v43; // rcx
  CPipeInstance *v44; // rcx
  struct IUnknown *v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  CPipeInstance *v48; // rcx
  struct IUnknown *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // eax
  CPipeInstance *v53; // rcx
  struct IUnknown *v54; // rcx
  HRESULT Instance; // eax
  CPipeInstance *v56; // rcx
  struct IUnknown *v57; // rcx
  int v58; // eax
  CPipeInstance *v59; // rcx
  struct IUnknown *v60; // rcx
  int v61; // eax
  CPipeInstance *v62; // rcx
  struct IUnknown *v63; // rcx
  __int64 v64; // r8
  __int64 *v65; // rax
  CPipeInstance *v66; // rcx
  __int64 v67; // rcx
  CPipeInstance *v68; // rax
  int v69; // ebx
  unsigned int v70; // ecx
  struct IAudioPump *v71; // rax
  __int64 v72; // rcx
  const struct _tlgProvider_t *v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // r9
  CPipeInstance *v76; // rcx
  ATL::CAtlException *v78; // rbx
  CPipeInstance *v79; // [rsp+80h] [rbp-118h] BYREF
  struct IDeviceGraphObjectCacheManager *v80; // [rsp+88h] [rbp-110h] BYREF
  bool v81[8]; // [rsp+90h] [rbp-108h]
  struct IAudioPump *v82; // [rsp+98h] [rbp-100h] BYREF
  struct IUnknown *v83; // [rsp+A0h] [rbp-F8h] BYREF
  char *v84; // [rsp+A8h] [rbp-F0h] BYREF
  struct IAudioGraphCallback *v85; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 *v86; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 *v87; // [rsp+C0h] [rbp-D8h] BYREF
  struct AUDIO_DEVICE_PIPE_DESCRIPTOR *v88; // [rsp+C8h] [rbp-D0h] BYREF
  CAudioDeviceGraph *v89; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-C0h] BYREF
  __int128 *v91; // [rsp+E0h] [rbp-B8h] BYREF
  void **v92; // [rsp+E8h] [rbp-B0h] BYREF
  double v93; // [rsp+F0h] [rbp-A8h] BYREF
  const GUID *v94; // [rsp+F8h] [rbp-A0h] BYREF
  _DWORD *v95; // [rsp+100h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v96[2]; // [rsp+108h] [rbp-90h] BYREF
  char v97; // [rsp+118h] [rbp-80h]
  ATL::CAtlException *v98; // [rsp+120h] [rbp-78h] BYREF
  __int64 v99; // [rsp+128h] [rbp-70h] BYREF
  __int128 v100; // [rsp+130h] [rbp-68h]
  __int128 v101; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v85 = a4;
  v83 = a3;
  v7 = a2;
  v8 = this;
  v89 = this;
  v88 = a2;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v96[0] = v9;
  if ( !a4 )
  {
    v10 = -2147467261;
    v11 = 126LL;
LABEL_5:
    v12 = (unsigned int)v10;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)v12);
    goto LABEL_120;
  }
  v91 = (__int128 *)((char *)v8 + 256);
  if ( *((_DWORD *)v8 + 64) )
  {
    v10 = -2005139440;
    v11 = 129LL;
    goto LABEL_5;
  }
  v13 = ValidateDevicePipeDescriptor((const struct tWAVEFORMATEX **)v7);
  v10 = v13;
  if ( v13 < 0 )
  {
    v12 = (unsigned int)v13;
    v11 = 132LL;
    goto LABEL_6;
  }
  v14 = *((_QWORD *)v7 + 4);
  if ( (double)(int)v14 > 25000000.0 )
  {
    v10 = -2147024809;
    v11 = 135LL;
    goto LABEL_5;
  }
  *(_QWORD *)&v93 = (char *)v8 + 128;
  *((_QWORD *)v8 + 16) = v14;
  v95 = (_DWORD *)((char *)v8 + 140);
  *((_DWORD *)v8 + 35) = *((_DWORD *)v7 + 18);
  *((_DWORD *)v8 + 76) = *((_DWORD *)v7 + 34);
  v94 = (const GUID *)((char *)v8 + 344);
  *(_OWORD *)((char *)v8 + 344) = *(_OWORD *)((char *)v7 + 148);
  v90 = *((_QWORD *)v7 + 1);
  v15 = (unsigned __int16 *)v90;
  *((_DWORD *)v8 + 77) = *((_DWORD *)v7 + 25);
  *((float *)v8 + 34) = (float)*((int *)v15 + 1);
  v80 = 0LL;
  DeviceGraphObjectCacheManager = GetDeviceGraphObjectCacheManager(&v80);
  v10 = DeviceGraphObjectCacheManager;
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v17 = 156LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCacheManager);
LABEL_14:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v80);
    goto LABEL_120;
  }
  v82 = 0LL;
  (**(void (__fastcall ***)(struct IDeviceGraphObjectCacheManager *, GUID *, struct IAudioPump **))v80)(
    v80,
    &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
    &v82);
  v18 = v82;
  v19 = *(void (__fastcall **)(struct IAudioPump *, const struct _tlgProvider_t *))(*(_QWORD *)v82 + 24LL);
  v21 = AudioDgTelemetryProvider::Provider(v20);
  v19(v18, v21);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v82);
  v100 = 0LL;
  v99 = *((_QWORD *)v7 + 4);
  *(float *)&v100 = (float)*((int *)v15 + 1);
  DWORD1(v100) = v15[1];
  DWORD2(v100) = *((_DWORD *)v7 + 25) == 1;
  v86 = (__int64 *)((char *)v7 + 56);
  DeviceGraphObjectCacheManager = (*(__int64 (__fastcall **)(struct IDeviceGraphObjectCacheManager *, _QWORD, __int64 *, struct IUnknown *, __int64))(*(_QWORD *)v80 + 24LL))(
                                    v80,
                                    *((_QWORD *)v7 + 7),
                                    &v99,
                                    a3,
                                    (__int64)v8 + 336);
  v10 = DeviceGraphObjectCacheManager;
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v17 = 170LL;
    goto LABEL_13;
  }
  v22 = (struct IUnknown **)((char *)v8 + 144);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTCoreProcessor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RTCoreProcessor>::GetImpl'::`2'::impl);
  v26 = (_QWORD *)((char *)v8 + 144);
  if ( IsEnabled )
  {
    DeviceGraphObjectCacheManager = ATL::CComCreator<ATL::CComObject<CAudioProcessor2>>::CreateInstance(v25, v24, v26);
    v10 = DeviceGraphObjectCacheManager;
    if ( DeviceGraphObjectCacheManager < 0 )
    {
      v17 = 175LL;
      goto LABEL_13;
    }
  }
  else
  {
    DeviceGraphObjectCacheManager = ATL::CComCreator<ATL::CComObject<CAudioProcessor>>::CreateInstance(v25, v24, v26);
    v10 = DeviceGraphObjectCacheManager;
    if ( DeviceGraphObjectCacheManager < 0 )
    {
      v17 = 179LL;
      goto LABEL_13;
    }
  }
  v87 = (__int64 *)((char *)v8 + 144);
  v96[1] = (_RTL_CRITICAL_SECTION *)v8;
  v97 = 1;
  v27 = ((__int64 (__fastcall *)(struct IUnknown *, bool, _QWORD, struct IUnknown *))(*v22)->lpVtbl[1].QueryInterface)(
          *v22,
          *v95 != 0,
          *((_QWORD *)v8 + 42),
          v83);
  v10 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      184LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v27);
    v28 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v28->lpVtbl->Release)(v28);
    }
    goto LABEL_14;
  }
  v82 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, struct IAudioPump **))(*v22)->lpVtbl->QueryInterface)(
    *v22,
    &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
    &v82);
  v29 = v82;
  v30 = *(void (__fastcall **)(struct IAudioPump *, const struct _tlgProvider_t *))(*(_QWORD *)v82 + 24LL);
  v32 = AudioDgTelemetryProvider::Provider(v31);
  v30(v29, v32);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v82);
  v79 = 0LL;
  v10 = CPipeInstance::CreateDevicePipeInstance(*v22, *((_QWORD *)v8 + 42), (__int64)v7, v83, &v79);
  if ( v10 < 0 )
  {
    v33 = v79;
    v79 = 0LL;
    if ( v33 )
    {
      CPipeInstance::`scalar deleting destructor'(v33);
    }
    v34 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v34->lpVtbl->Release)(v34);
    }
    goto LABEL_14;
  }
  v35 = CPipeInstance::Initialize(v79);
  v10 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      202LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v35);
    v36 = v79;
    v79 = 0LL;
    if ( v36 )
    {
      CPipeInstance::`scalar deleting destructor'(v36);
    }
    v37 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v37->lpVtbl->Release)(v37);
    }
    goto LABEL_14;
  }
  v38 = CPipeInstance::ConnectAPOs(v79, v85);
  v10 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      204LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v38);
    v39 = v79;
    v79 = 0LL;
    if ( v39 )
    {
      CPipeInstance::`scalar deleting destructor'(v39);
    }
    v40 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
    }
    goto LABEL_14;
  }
  v41 = *(_QWORD *)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail((__int64)v79 + 16)
                  + 32LL);
  v42 = (struct Windows::Media::Devices::IAudioDeviceModulesManager **)((char *)v8 + 376);
  v43 = *((_QWORD *)v8 + 47);
  *((_QWORD *)v8 + 47) = 0LL;
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v8 == (CAudioDeviceGraph *)-376LL )
  {
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      207LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x80004003LL);
    v44 = v79;
    v79 = 0LL;
    if ( v44 )
    {
      CPipeInstance::`scalar deleting destructor'(v44);
    }
    v45 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v45->lpVtbl->Release)(v45);
    }
    goto LABEL_14;
  }
  *v42 = *(struct Windows::Media::Devices::IAudioDeviceModulesManager **)(v41 + 16);
  v46 = *(_QWORD *)(v41 + 16);
  if ( v46 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
  }
  v47 = CPipeInstance::AddConnectionsAndActivateAPOs(v79, *v42);
  v10 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v47);
    v48 = v79;
    v79 = 0LL;
    if ( v48 )
    {
      CPipeInstance::`scalar deleting destructor'(v48);
    }
    v49 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v49->lpVtbl->Release)(v49);
    }
    goto LABEL_14;
  }
  v81[0] = (a5 & 0x400001) != 0;
  v92 = (void **)((char *)v8 + 384);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v8 + 48,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*v86, (__int64)v8 + 384);
  v50 = *(_QWORD *)((char *)v7 + 164) - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( !v50 )
  {
    v50 = *(_QWORD *)((char *)v7 + 172) - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  v51 = *((_QWORD *)v8 + 49);
  *((_QWORD *)v8 + 49) = 0LL;
  if ( v50 )
  {
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    Instance = CoCreateInstance(
                 (const IID *const)((char *)v7 + 164),
                 0LL,
                 0x17u,
                 &GUID_c4e70434_407d_416b_94be_9717b79065fb,
                 (LPVOID *)v8 + 49);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        227LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)Instance);
      v56 = v79;
      v79 = 0LL;
      if ( v56 )
      {
        CPipeInstance::`scalar deleting destructor'(v56);
      }
      v57 = *v22;
      if ( *v22 )
      {
        *v22 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v57->lpVtbl->Release)(v57);
      }
      goto LABEL_14;
    }
    v58 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v8 + 49) + 24LL))(
            *((_QWORD *)v8 + 49),
            (__int64)v7 + 180);
    v10 = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        228LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v58);
      v59 = v79;
      v79 = 0LL;
      if ( v59 )
      {
        CPipeInstance::`scalar deleting destructor'(v59);
      }
      v60 = *v22;
      if ( *v22 )
      {
        *v22 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v60->lpVtbl->Release)(v60);
      }
      goto LABEL_14;
    }
  }
  else
  {
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = Microsoft::WRL::Details::MakeAndInitialize<CStandardCrossProcessEventManager,ICrossProcessEventManager,>((_QWORD *)v8 + 49);
    v10 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        223LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v52);
      v53 = v79;
      v79 = 0LL;
      if ( v53 )
      {
        CPipeInstance::`scalar deleting destructor'(v53);
      }
      v54 = *v22;
      if ( *v22 )
      {
        *v22 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v54->lpVtbl->Release)(v54);
      }
      goto LABEL_14;
    }
  }
  v82 = 0LL;
  v61 = CAudioDeviceGraph::CreateAndInitializePump(v8, &v82, v79, v7, v81[0], v83);
  v10 = v61;
  if ( v61 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      233LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v61);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v82);
    v62 = v79;
    v79 = 0LL;
    if ( v62 )
    {
      CPipeInstance::`scalar deleting destructor'(v62);
    }
    v63 = *v22;
    if ( *v22 )
    {
      *v22 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v63->lpVtbl->Release)(v63);
    }
    goto LABEL_14;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v8 + 216));
  try
  {
    v83 = (struct IUnknown *)((char *)v8 + 216);
    v85 = v79;
    v65 = ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::NewNode(
            (__int64)v8 + 168,
            (__int64 *)&v85,
            v64,
            *((_QWORD *)v8 + 21));
    if ( *((_QWORD *)v8 + 21) )
    {
      *(_QWORD *)(*((_QWORD *)v8 + 21) + 8LL) = v65;
    }
    else
    {
      *((_QWORD *)v8 + 22) = v65;
    }
    *((_QWORD *)v8 + 21) = v65;
  }
  catch ( ATL::CAtlException *v98 )
  {
    v78 = v98;
    if ( *(_DWORD *)v98 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v84) = *(_DWORD *)v78;
    v10 = (int)v84;
    if ( (int)v84 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        240LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v84);
      CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v83);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v82);
      v66 = v79;
      v79 = 0LL;
      if ( v66 )
      {
        CPipeInstance::`scalar deleting destructor'(v66);
      }
      v67 = *v87;
      if ( *v87 )
      {
        *v87 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      }
      goto LABEL_14;
    }
    v7 = v88;
    v8 = v89;
    v15 = (unsigned __int16 *)v90;
  }
  CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v83);
  v68 = v79;
  v79 = 0LL;
  *((_QWORD *)v8 + 20) = v68;
  *(_DWORD *)v91 = 1;
  *((_DWORD *)v8 + 28) = 0;
  v101 = 0LL;
  if ( *v15 == 0xFFFE )
  {
    v101 = *(_OWORD *)(v15 + 12);
  }
  else
  {
    *(_QWORD *)((char *)&v101 + 4) = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
    HIDWORD(v101) = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
    LODWORD(v101) = *v15;
  }
  v69 = 0;
  v70 = 0;
  if ( *((_DWORD *)v7 + 24) )
  {
    while ( *((_QWORD *)v7 + 2 * v70 + 27) != *(_QWORD *)&GUID_0fa53099_5317_46af_9376_9a04a4b550f9.Data1
         || *((_QWORD *)v7 + 2 * v70 + 28) != *(_QWORD *)GUID_0fa53099_5317_46af_9376_9a04a4b550f9.Data4 )
    {
      if ( ++v70 >= *((_DWORD *)v7 + 24) )
      {
        goto LABEL_112;
      }
    }
    v69 = 1;
  }
LABEL_112:
  v97 = 0;
  v71 = v82;
  v82 = 0LL;
  v72 = *((_QWORD *)v8 + 19);
  *((_QWORD *)v8 + 19) = v71;
  if ( v72 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
  }
  v73 = AudioDgTelemetryProvider::Provider(v72);
  if ( *(_DWORD *)v73 > 4u && tlgKeywordOn((__int64)v73, 0x400000000001LL) )
  {
    LODWORD(v84) = v69;
    v91 = &v101;
    v92 = (void **)*v92;
    v90 = *v86;
    v89 = (struct AUDIO_DEVICE_PIPE_DESCRIPTOR *)((char *)v7 + 120);
    v88 = (struct AUDIO_DEVICE_PIPE_DESCRIPTOR *)((char *)v7 + 104);
    LODWORD(v85) = DWORD2(v100);
    LODWORD(v86) = DWORD1(v100);
    LODWORD(v87) = v100;
    LODWORD(v83) = *v95;
    v93 = (double)(int)**(_QWORD **)&v93 / 10000000.0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v74,
      byte_1400CF738,
      v94,
      v75,
      (__int64 *)&v94,
      (__int64)&v93,
      (__int64)&v83,
      (__int64)&v87,
      (__int64)&v86,
      (__int64)&v85,
      (__int64 *)&v88,
      (__int64 *)&v89,
      (void **)&v90,
      (void **)&v92,
      (__int64 *)&v91,
      (__int64)&v84);
  }
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v82);
  v76 = v79;
  v79 = 0LL;
  if ( v76 )
  {
    CPipeInstance::`scalar deleting destructor'(v76);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v80);
  v10 = 0;
LABEL_120:
  CSAutoLock<1>::~CSAutoLock<1>(v96);
  return (unsigned int)v10;
}
