/*
 * XREFs of ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     AudioSessionManagerGetSessionForStreamSwitch
 * Callees:
 *     ??$?RVCAudioSessionInstanceId@@@?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@QEBA_KAEBVCAudioSessionInstanceId@@@Z
 *     ??$emplace@AEAVCAudioSessionInstanceId@@AEAV?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAVCAudioSessionInstanceId@@AEAV?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0CAudioSession@@IEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableAudioSessionPropertyStoreRefresh@@@details@wil@@QEAA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FindAudioSession@CAudioSessionManager@@IEAAJAEAVCAudioSessionInstanceId@@PEAPEAVCAudioSession@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsLinkedToProcess@CAudioSession@@QEAA_NK@Z
 *     ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 *     ?RegisterOwnerProcess@CAudioSession@@QEAAJPEAUIAudioProcess@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_34383a586d8cbf54d071e102dfa58f4a_::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CAudioSessionManager::CreateAudioSession(
        _RTL_RUN_ONCE *this,
        struct IAudioProcess *a2,
        const wchar_t **a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        struct CAudioSession **a7)
{
  _RTL_CRITICAL_SECTION *v10; // r14
  _RTL_CRITICAL_SECTION *v11; // rdi
  CAudioSession *v12; // rbx
  int AudioSession; // eax
  DWORD LastError; // esi
  CAudioSession *v15; // rsi
  _RTL_CRITICAL_SECTION *v16; // rdi
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  DWORD v22; // ebx
  int v23; // esi
  char *v24; // rax
  char *v25; // rbx
  char *v26; // rax
  CAudioSession *v27; // rcx
  bool v28; // zf
  GUID v29; // xmm6
  int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  _QWORD *i; // rbx
  int v36; // eax
  unsigned int v37; // r12d
  _DWORD *v38; // rcx
  CAudioSession *v39; // rsi
  _QWORD *j; // rbx
  PVOID *v41; // rbx
  _RTL_RUN_ONCE *v42; // rdx
  PVOID *Ptr; // rax
  _RTL_RUN_ONCE v44; // rax
  _QWORD *v45; // rcx
  PVOID v46; // rcx
  struct CAudioSession *v47; // rsi
  __int64 v48; // rsi
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  int v52; // eax
  unsigned int v53; // esi
  char v54; // [rsp+50h] [rbp-F8h]
  CAudioSession *v55; // [rsp+58h] [rbp-F0h] BYREF
  BOOL fPending; // [rsp+60h] [rbp-E8h] BYREF
  struct CAudioSession *v57; // [rsp+68h] [rbp-E0h] BYREF
  CAudioSessionManager *v58; // [rsp+70h] [rbp-D8h] BYREF
  int v59[2]; // [rsp+78h] [rbp-D0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp-C8h] BYREF
  GUID v61; // [rsp+90h] [rbp-B8h] BYREF
  struct CAudioSession **v62; // [rsp+A0h] [rbp-A8h]
  CAudioSessionManager *v63; // [rsp+A8h] [rbp-A0h]
  CAudioSession **v64; // [rsp+B0h] [rbp-98h]
  char v65; // [rsp+B8h] [rbp-90h]
  CAudioSessionManager *v66; // [rsp+C0h] [rbp-88h]
  GUID *v67; // [rsp+C8h] [rbp-80h]
  char v68; // [rsp+D0h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v69; // [rsp+D8h] [rbp-70h]
  _RTL_RUN_ONCE *v70; // [rsp+E0h] [rbp-68h] BYREF
  int v71; // [rsp+E8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v59[0] = a4;
  v62 = a7;
  v54 = 1;
  *a7 = 0LL;
  v10 = (_RTL_CRITICAL_SECTION *)&this[1];
  EnterCriticalSection((LPCRITICAL_SECTION)&this[1]);
  v11 = v10;
  lpCriticalSection = v10;
  v12 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  AudioSession = CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, a3, &v55);
  try
  {
    if ( AudioSession < 0 )
    {
      v15 = v55;
    }
    else
    {
      if ( v10 )
      {
        LastError = GetLastError();
        LeaveCriticalSection(v10);
        SetLastError(LastError);
      }
      lpCriticalSection = 0LL;
      v15 = v55;
      v16 = (_RTL_CRITICAL_SECTION *)((char *)v55 + 544);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v55 + 544));
      v58 = (CAudioSessionManager *)v16;
      if ( (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v15 + 1) + 32LL))((__int64)v15 + 8) != 2 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
        if ( !CAudioSession::IsLinkedToProcess(v15, v17) )
        {
          v18 = CAudioSession::RegisterOwnerProcess(v15, a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              201LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v18);
            if ( v16 )
            {
              LeaveCriticalSection(v16);
            }
            if ( v15 )
            {
              (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            return v19;
          }
        }
        *((_QWORD *)v15 + 40) = GetTickCount64();
        CAudioSession::StartInactiveTimer(v15);
        v12 = v15;
        v57 = v15;
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v15 + 8LL))(v15);
      }
      if ( v16 )
      {
        LeaveCriticalSection(v16);
      }
      EnterCriticalSection(v10);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
        &lpCriticalSection,
        v10);
      v11 = lpCriticalSection;
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( v12 )
    {
      if ( (v59[0] & 0x20) != 0 )
      {
        *((_DWORD *)v12 + 102) = 1;
      }
    }
    else
    {
      if ( v11 )
      {
        v22 = GetLastError();
        LeaveCriticalSection(v11);
        SetLastError(v22);
      }
      v11 = 0LL;
      lpCriticalSection = 0LL;
      v55 = 0LL;
      v23 = v59[0];
      if ( (v59[0] & 8) != 0 )
      {
        v24 = (char *)operator new[](0x3E0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v24;
        if ( v24 )
        {
          memset_0(v24, 0, 0x3E0uLL);
          CAudioSession::CAudioSession((CAudioSession *)v25);
          *(_QWORD *)v25 = &CPerStreamVolumeAudioSession::`vftable'{for `IInspectable'};
          *((_QWORD *)v25 + 1) = &CAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::`vftable'{for `IWeakReferenceSource'};
          *((_QWORD *)v25 + 3) = &CAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 4) = &CAudioSession::`vftable'{for `IAudioSessionDuckingControl'};
          *((_QWORD *)v25 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
          v25[920] = 1;
          *((_QWORD *)v25 + 116) = 0LL;
          InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v25 + 936), 0, 0);
          *((_DWORD *)v25 + 244) = 0;
          *((_QWORD *)v25 + 123) = 0LL;
        }
        else
        {
          v25 = 0LL;
        }
      }
      else
      {
        v26 = (char *)operator new[](0x3D0uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v26;
        if ( v26 )
        {
          memset_0(v26, 0, 0x3D0uLL);
          CAudioSession::CAudioSession((CAudioSession *)v25);
          *(_QWORD *)v25 = &CPerEndpointVolumeAudioSession::`vftable'{for `IInspectable'};
          *((_QWORD *)v25 + 1) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 2) = &CPerEndpointVolumeAudioSession::`vftable'{for `IWeakReferenceSource'};
          *((_QWORD *)v25 + 3) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 4) = &CPerEndpointVolumeAudioSession::`vftable'{for `IAudioSessionDuckingControl'};
          *((_QWORD *)v25 + 5) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
          *((_QWORD *)v25 + 115) = &CPerEndpointVolumeAudioSession::`vftable';
          InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v25 + 928), 0, 0);
          *((_QWORD *)v25 + 121) = 0LL;
        }
        else
        {
          v25 = 0LL;
        }
      }
      v27 = v55;
      v28 = v55 == 0LL;
      v55 = (CAudioSession *)v25;
      if ( !v28 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( !v55 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          259LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)0x8007000ELL);
        if ( v55 )
        {
          (*(void (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)v55 + 16LL))(v55, *(_QWORD *)v55);
        }
        return 2147942414LL;
      }
      v29 = GUID_00000000_0000_0000_0000_000000000000;
      if ( (v23 & 4) == 0 && !(*(unsigned __int8 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 448LL))(a2) )
      {
        v29 = *(GUID *)(*(__int64 (__fastcall **)(struct IAudioProcess *, _RTL_RUN_ONCE **, char *))(*(_QWORD *)a2 + 464LL))(
                         a2,
                         &v70,
                         (char *)a3 + 24);
      }
      v61 = v29;
      v30 = (*(__int64 (__fastcall **)(CAudioSession *, _RTL_RUN_ONCE *, struct IAudioProcess *, const wchar_t **, int, unsigned int, unsigned int, GUID *))(*(_QWORD *)v55 + 168LL))(
              v55,
              this,
              a2,
              a3,
              v23,
              a5,
              a6,
              &v61);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          283LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v30);
        if ( v55 )
        {
          (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v55 + 16LL))(v55);
        }
        return v31;
      }
      EnterCriticalSection(v10);
      v69 = v10;
      v57 = 0LL;
      if ( (int)CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, a3, &v57) >= 0 )
      {
        v12 = v57;
      }
      else
      {
        std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::emplace<CAudioSessionInstanceId &,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy> &>(
          (__int64)&this[6],
          (__int64)&v61,
          (const struct CAudioSessionInstanceId *)a3,
          (__int64 *)&v55);
        v66 = (CAudioSessionManager *)this;
        v67 = &v61;
        v68 = 1;
        v63 = (CAudioSessionManager *)this;
        v64 = &v55;
        v65 = 1;
        v58 = (CAudioSessionManager *)this;
        fPending = 0;
        if ( !InitOnceBeginInitialize(this + 37, 0, &fPending, 0LL) )
        {
          wil::details::in1diag3::_Throw_GetLastError(retaddr, v32, v33, v34);
        }
        if ( fPending )
        {
          v70 = this + 37;
          v71 = 4;
          lambda_34383a586d8cbf54d071e102dfa58f4a_::operator()((__int64)&v58);
          InitOnceComplete(this + 37, 0, 0LL);
        }
        for ( i = this[36].Ptr; i; i = (_QWORD *)*i )
        {
          v36 = (*(__int64 (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)v55 + 152LL))(v55, i[1]);
          v37 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              301LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v36);
            v39 = v55;
            for ( j = this[36].Ptr; j; j = (_QWORD *)*j )
            {
              (*(void (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)v39 + 160LL))(v39, j[1]);
            }
            v41 = *(PVOID **)&v61.Data1;
            v42 = (_RTL_RUN_ONCE *)((char *)this[9].Ptr
                                  + 16
                                  * (std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>::operator()<CAudioSessionInstanceId>(
                                       v38,
                                       *(_QWORD *)&v61.Data1 + 16LL) & (__int64)this[12].Ptr));
            Ptr = (PVOID *)v42->Ptr;
            if ( v42[1].Ptr == v41 )
            {
              if ( Ptr == v41 )
              {
                v44.Ptr = this[7].Ptr;
                v42->Ptr = v44.Ptr;
              }
              else
              {
                v44.Ptr = v41[1];
              }
              v42[1].Ptr = v44.Ptr;
            }
            else if ( Ptr == v41 )
            {
              v42->Ptr = *v41;
            }
            v45 = *v41;
            --this[8].Ptr;
            *(_QWORD *)v41[1] = v45;
            v45[1] = v41[1];
            v46 = v41[12];
            if ( v46 )
            {
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)v46 + 16LL))(v46);
            }
            CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)(v41 + 2));
            operator delete(v41, (const struct std::nothrow_t *)0x68);
            if ( v10 )
            {
              LeaveCriticalSection(v10);
            }
            if ( v55 )
            {
              (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v55 + 16LL))(v55);
            }
            if ( v57 )
            {
              (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v57 + 16LL))(v57);
            }
            return v37;
          }
        }
        CAudioSessionManager::NotifyActiveSession((CAudioSessionManager *)this, v55);
        v47 = v57;
        v12 = v55;
        v57 = v55;
        if ( v55 )
        {
          (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v55 + 8LL))(v55);
        }
        if ( v47 )
        {
          (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v47 + 16LL))(v47);
        }
        v54 = 0;
        v65 = 0;
        v68 = 0;
        v48 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *(_DWORD *)v48 > 4u
          && (*(_DWORD *)(v48 + 16) & 0x200LL) != 0
          && (*(_QWORD *)(v48 + 24) & 0x200LL) == *(_QWORD *)(v48 + 24) )
        {
          fPending = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
          LODWORD(v58) = v59[0];
          *(_QWORD *)v59 = *((_QWORD *)v12 + 82);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v48,
            byte_1801B5721,
            v49,
            v50,
            (const wchar_t **)v59,
            (__int64)&v58,
            (__int64)&fPending);
        }
      }
      if ( v10 )
      {
        LeaveCriticalSection(v10);
      }
      if ( v55 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v55 + 16LL))(v55);
      }
    }
    v51 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
    if ( CAudioSession::IsLinkedToProcess(v12, v51)
      || (v52 = CAudioSession::RegisterOwnerProcess(v12, a2), v53 = v52, v52 >= 0) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableAudioSessionPropertyStoreRefresh>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableAudioSessionPropertyStoreRefresh>::GetImpl'::`2'::impl) )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 416LL))(v12);
      }
      if ( v54 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 184LL))(v12);
      }
      *v62 = v12;
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        349LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v52);
      if ( v12 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      result = v53;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                           v20);
  }
  return result;
}
