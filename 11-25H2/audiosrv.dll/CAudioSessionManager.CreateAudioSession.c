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
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
 *     _lambda_35201f16a346d0b25bd015d91060306f_::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CAudioSessionManager::CreateAudioSession(
        _RTL_RUN_ONCE *this,
        struct IAudioProcess *a2,
        struct CAudioSessionInstanceId *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        struct CAudioSession **a7)
{
  _RTL_CRITICAL_SECTION *v10; // r14
  _RTL_CRITICAL_SECTION *v11; // rdi
  CAudioSession *v12; // rbx
  int AudioSession; // eax
  DWORD LastError; // edi
  CAudioSession *v15; // rsi
  WCHAR *v16; // rdi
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
  struct CAudioSession *v27; // rcx
  bool v28; // zf
  GUID v29; // xmm6
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  _QWORD *i; // rbx
  int v37; // eax
  unsigned int v38; // r12d
  _DWORD *v39; // rcx
  struct CAudioSession *v40; // rsi
  _QWORD *j; // rbx
  PVOID *v42; // rbx
  _RTL_RUN_ONCE *v43; // rdx
  PVOID *Ptr; // rax
  _RTL_RUN_ONCE v45; // rax
  _QWORD *v46; // rcx
  PVOID v47; // rcx
  struct CAudioSession *v48; // rsi
  __int64 v49; // rsi
  __int64 v50; // r8
  __int64 v51; // r9
  int v52; // eax
  int v53; // eax
  unsigned int v54; // esi
  char v55; // [rsp+50h] [rbp-108h]
  struct CAudioSession *v56; // [rsp+58h] [rbp-100h] BYREF
  int v57; // [rsp+60h] [rbp-F8h]
  CAudioSession *v58; // [rsp+68h] [rbp-F0h] BYREF
  struct CAudioSession *v59; // [rsp+70h] [rbp-E8h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-E0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp-D8h] BYREF
  WCHAR *v62; // [rsp+88h] [rbp-D0h] BYREF
  int v63; // [rsp+90h] [rbp-C8h] BYREF
  struct CAudioSession **v64; // [rsp+98h] [rbp-C0h]
  _QWORD v65[4]; // [rsp+A0h] [rbp-B8h] BYREF
  char v66; // [rsp+C0h] [rbp-98h]
  CAudioSessionManager *v67; // [rsp+C8h] [rbp-90h]
  _QWORD *v68; // [rsp+D0h] [rbp-88h]
  char v69; // [rsp+D8h] [rbp-80h]
  _RTL_RUN_ONCE *v70; // [rsp+E0h] [rbp-78h]
  int v71; // [rsp+E8h] [rbp-70h]
  GUID v72; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v57 = a4;
  v64 = a7;
  v55 = 1;
  *a7 = 0LL;
  v10 = (_RTL_CRITICAL_SECTION *)&this[1];
  EnterCriticalSection((LPCRITICAL_SECTION)&this[1]);
  v11 = v10;
  lpCriticalSection = v10;
  v12 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  AudioSession = CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, a3, &v58);
  try
  {
    if ( AudioSession < 0 )
    {
      v15 = v58;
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
      v15 = v58;
      v16 = (WCHAR *)((char *)v58 + 608);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v58 + 608));
      v62 = v16;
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
              LeaveCriticalSection((LPCRITICAL_SECTION)v16);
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
        v59 = v15;
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v15 + 8LL))(v15);
      }
      if ( v16 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)v16);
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
      if ( (v57 & 0x20) != 0 )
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
      v56 = 0LL;
      v23 = v57;
      if ( (v57 & 8) != 0 )
      {
        v24 = (char *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v24;
        if ( v24 )
        {
          memset_0(v24, 0, 0x420uLL);
          CAudioSession::CAudioSession((CAudioSession *)v25);
          *(_QWORD *)v25 = &CPerStreamVolumeAudioSession::`vftable'{for `IInspectable'};
          *((_QWORD *)v25 + 1) = &CAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::`vftable'{for `IWeakReferenceSource'};
          *((_QWORD *)v25 + 3) = &CAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 4) = &CAudioSession::`vftable'{for `IAudioSessionDuckingControl'};
          *((_QWORD *)v25 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
          v25[984] = 1;
          *((_QWORD *)v25 + 124) = 0LL;
          InitializeCriticalSectionEx((LPCRITICAL_SECTION)v25 + 25, 0, 0);
          *((_DWORD *)v25 + 260) = 0;
          *((_QWORD *)v25 + 131) = 0LL;
        }
        else
        {
          v25 = 0LL;
        }
      }
      else
      {
        v26 = (char *)operator new(0x410uLL, (const struct std::nothrow_t *)&std::nothrow);
        v25 = v26;
        if ( v26 )
        {
          memset_0(v26, 0, 0x410uLL);
          CAudioSession::CAudioSession((CAudioSession *)v25);
          *(_QWORD *)v25 = &CPerEndpointVolumeAudioSession::`vftable'{for `IInspectable'};
          *((_QWORD *)v25 + 1) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 2) = &CPerEndpointVolumeAudioSession::`vftable'{for `IWeakReferenceSource'};
          *((_QWORD *)v25 + 3) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>'};
          *((_QWORD *)v25 + 4) = &CPerEndpointVolumeAudioSession::`vftable'{for `IAudioSessionDuckingControl'};
          *((_QWORD *)v25 + 5) = &CPerEndpointVolumeAudioSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
          *((_QWORD *)v25 + 123) = &CPerEndpointVolumeAudioSession::`vftable';
          InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v25 + 992), 0, 0);
          *((_QWORD *)v25 + 129) = 0LL;
        }
        else
        {
          v25 = 0LL;
        }
      }
      v27 = v56;
      v28 = v56 == 0LL;
      v56 = (struct CAudioSession *)v25;
      if ( !v28 )
      {
        (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( !v56 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          259LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v29 = GUID_00000000_0000_0000_0000_000000000000;
      if ( (v23 & 4) == 0 && !(*(unsigned __int8 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 448LL))(a2) )
      {
        v29 = *(GUID *)(*(__int64 (__fastcall **)(struct IAudioProcess *, GUID *, char *))(*(_QWORD *)a2 + 464LL))(
                         a2,
                         &v72,
                         (char *)a3 + 24);
      }
      v30 = *(_QWORD *)v56;
      v72 = v29;
      v31 = (*(__int64 (__fastcall **)(struct CAudioSession *, _RTL_RUN_ONCE *, struct IAudioProcess *, struct CAudioSessionInstanceId *, int, unsigned int, unsigned int, GUID *))(v30 + 168))(
              v56,
              this,
              a2,
              a3,
              v23,
              a5,
              a6,
              &v72);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          283LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v31);
        (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v56 + 16LL))(v56);
        return v32;
      }
      EnterCriticalSection(v10);
      *(_QWORD *)&v72.Data1 = v10;
      v59 = 0LL;
      if ( (int)CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, a3, &v59) >= 0 )
      {
        v12 = v59;
      }
      else
      {
        std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::emplace<CAudioSessionInstanceId &,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy> &>(
          (__int64)&this[6],
          (__int64)v65,
          a3,
          (__int64 *)&v56);
        v67 = (CAudioSessionManager *)this;
        v68 = v65;
        v69 = 1;
        v65[2] = this;
        v65[3] = &v56;
        v66 = 1;
        v62 = (WCHAR *)this;
        fPending = 0;
        if ( !InitOnceBeginInitialize(this + 37, 0, &fPending, 0LL) )
        {
          wil::details::in1diag3::_Throw_GetLastError(retaddr, v33, v34, v35);
        }
        if ( fPending )
        {
          v70 = this + 37;
          v71 = 4;
          lambda_35201f16a346d0b25bd015d91060306f_::operator()((__int64)&v62);
          InitOnceComplete(this + 37, 0, 0LL);
        }
        for ( i = this[36].Ptr; i; i = (_QWORD *)*i )
        {
          v37 = (*(__int64 (__fastcall **)(struct CAudioSession *, _QWORD))(*(_QWORD *)v56 + 152LL))(v56, i[1]);
          v38 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              301LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v37);
            v40 = v56;
            for ( j = this[36].Ptr; j; j = (_QWORD *)*j )
            {
              (*(void (__fastcall **)(struct CAudioSession *, _QWORD))(*(_QWORD *)v40 + 160LL))(v40, j[1]);
            }
            v42 = (PVOID *)v65[0];
            v43 = (_RTL_RUN_ONCE *)((char *)this[9].Ptr
                                  + 16
                                  * ((__int64)this[12].Ptr & std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>::operator()<CAudioSessionInstanceId>(
                                                               v39,
                                                               v65[0] + 16LL)));
            Ptr = (PVOID *)v43->Ptr;
            if ( v43[1].Ptr == v42 )
            {
              if ( Ptr == v42 )
              {
                v45.Ptr = this[7].Ptr;
                v43->Ptr = v45.Ptr;
              }
              else
              {
                v45.Ptr = v42[1];
              }
              v43[1].Ptr = v45.Ptr;
            }
            else if ( Ptr == v42 )
            {
              v43->Ptr = *v42;
            }
            v46 = *v42;
            --this[8].Ptr;
            *(_QWORD *)v42[1] = v46;
            v46[1] = v42[1];
            v47 = v42[12];
            if ( v47 )
            {
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)v47 + 16LL))(v47);
            }
            CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)(v42 + 2));
            operator delete(v42, (const struct std::nothrow_t *)0x68);
            if ( v10 )
            {
              LeaveCriticalSection(v10);
            }
            if ( v56 )
            {
              (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v56 + 16LL))(v56);
            }
            if ( v59 )
            {
              (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v59 + 16LL))(v59);
            }
            return v38;
          }
        }
        CAudioSessionManager::NotifyActiveSession((CAudioSessionManager *)this, v56);
        v48 = v59;
        v12 = v56;
        v59 = v56;
        if ( v56 )
        {
          (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v56 + 8LL))(v56);
        }
        if ( v48 )
        {
          (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v48 + 16LL))(v48);
        }
        v55 = 0;
        v66 = 0;
        v69 = 0;
        v49 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *(_DWORD *)v49 > 4u
          && (*(_DWORD *)(v49 + 16) & 0x200LL) != 0
          && (*(_QWORD *)(v49 + 24) & 0x200LL) == *(_QWORD *)(v49 + 24) )
        {
          v63 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
          LODWORD(v58) = v57;
          v62 = (WCHAR *)*((_QWORD *)v12 + 90);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v49,
            byte_1801A4B91,
            v50,
            v51,
            (const WCHAR **)&v62,
            (__int64)&v58,
            (__int64)&v63);
        }
      }
      if ( v10 )
      {
        LeaveCriticalSection(v10);
      }
      if ( v56 )
      {
        (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v56 + 16LL))(v56);
      }
    }
    v52 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
    if ( CAudioSession::IsLinkedToProcess(v12, v52)
      || (v53 = CAudioSession::RegisterOwnerProcess(v12, a2), v54 = v53, v53 >= 0) )
    {
      (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 416LL))(v12);
      if ( v55 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 184LL))(v12);
      }
      *v64 = v12;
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
        (const char *)(unsigned int)v53);
      if ( v12 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      result = v54;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17E,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                           v20);
  }
  return result;
}
