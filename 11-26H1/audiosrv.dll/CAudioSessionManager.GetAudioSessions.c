/*
 * XREFs of ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()
 *     _lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()
 *     memcmp_0
 *     memset_0
 *     WPP_SF_dq
 *     WPP_SF_qD
 *     WPP_SF_qS
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManager::GetAudioSessions(
        _RTL_RUN_ONCE *this,
        struct IAudioProcess *a2,
        unsigned int *a3,
        void ***a4,
        unsigned __int16 ***a5)
{
  struct IAudioProcess *v7; // r14
  int v9; // r12d
  int v10; // r15d
  const unsigned __int16 *v11; // rdx
  int v12; // ebx
  int v14; // eax
  unsigned int v15; // esi
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  const wchar_t *v20; // rdx
  _RTL_CRITICAL_SECTION *v21; // r12
  SIZE_T v22; // rcx
  void *v23; // rax
  SIZE_T v24; // rcx
  unsigned __int16 **v25; // rax
  __int64 v26; // r8
  _QWORD *Ptr; // rdi
  _QWORD *v28; // rbx
  unsigned int v29; // eax
  __int64 v30; // r9
  int v31; // ecx
  volatile signed __int32 *v32; // rsi
  unsigned int v33; // r13d
  char *v34; // rax
  volatile signed __int32 *v35; // r14
  int v36; // r13d
  int v37; // eax
  unsigned int v38; // r14d
  int *v39; // r9
  void ***v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rdx
  _QWORD *v43; // rdx
  _QWORD *v44; // rdx
  const wchar_t *v45; // rdx
  void *v46; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v48; // rbx
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  struct CAudioSession *v50; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v52; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_RUN_ONCE *v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v55[2]; // [rsp+70h] [rbp-90h] BYREF
  char v56; // [rsp+80h] [rbp-80h]
  _QWORD v57[2]; // [rsp+88h] [rbp-78h] BYREF
  char v58; // [rsp+98h] [rbp-68h]
  struct IAudioProcess *v59; // [rsp+A0h] [rbp-60h]
  unsigned int *v60; // [rsp+A8h] [rbp-58h]
  void ***v61; // [rsp+B0h] [rbp-50h]
  unsigned __int16 ***v62; // [rsp+B8h] [rbp-48h]
  const wchar_t *v63; // [rsp+C0h] [rbp-40h] BYREF
  GUID v64; // [rsp+C8h] [rbp-38h] BYREF
  GUID v65; // [rsp+D8h] [rbp-28h]
  __int64 v66; // [rsp+E8h] [rbp-18h]
  int v67; // [rsp+F0h] [rbp-10h]
  int v68; // [rsp+F8h] [rbp-8h]
  int v69; // [rsp+FCh] [rbp-4h]
  int v70; // [rsp+100h] [rbp+0h]
  __int64 v71; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v61 = a4;
  v60 = a3;
  v7 = a2;
  v59 = a2;
  v62 = a5;
  v9 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 48LL))(a2);
  LODWORD(v54) = v9;
  v10 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  v50 = 0LL;
  v63 = (const wchar_t *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  *(_QWORD *)&v64.Data1 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *(_QWORD *)v64.Data4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v66 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v65 = GUID_00000000_0000_0000_0000_000000000000;
  v67 = 0;
  v69 = -1;
  v68 = 0;
  v70 = 0;
  v71 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
      this,
      v9);
  }
  v11 = (const unsigned __int16 *)&this[30];
  if ( this[33].Ptr > (PVOID)7 )
  {
    v11 = *(const unsigned __int16 **)v11;
  }
  v12 = CAudioEndpointId::Initialize((CAudioEndpointId *)&v63, v11);
  if ( v12 < 0 )
  {
    goto LABEL_5;
  }
  if ( !memcmp_0(&GUID_SystemSounds_AudioSessionId, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL) )
  {
    v12 = -2147024809;
    goto LABEL_60;
  }
  v65 = GUID_SystemSounds_AudioSessionId;
  v67 = 1;
  v12 = CAppAudioSessionId::CalculateStaticId(&v64);
  if ( v12 < 0 )
  {
LABEL_60:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 371, v12);
  }
  if ( v12 < 0
    || (v70 = 1,
        v68 = 0,
        v69 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v7 + 48LL))(v7),
        v12 = CAudioSessionInstanceId::CalculateStaticId((CAudioSessionInstanceId *)&v63),
        v12 < 0) )
  {
LABEL_5:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 911, v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      905LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v12);
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)&v63);
    return (unsigned int)v12;
  }
  v14 = CAudioSessionManager::CreateAudioSession(this, v7, &v63, 14, 0, 0, &v50);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = (_QWORD *)(v71 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 - 24 + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
    }
    v17 = (_QWORD *)(v66 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 - 24 + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
    }
    v18 = (_QWORD *)(*(_QWORD *)v64.Data4 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v64.Data4 - 24LL + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
    }
    v19 = (_QWORD *)(*(_QWORD *)&v64.Data1 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v64.Data1 - 24LL + 16), 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
    }
    v20 = v63 - 12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 - 2, 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 8LL))(*(_QWORD *)v20);
    }
    v21 = (_RTL_CRITICAL_SECTION *)&this[1];
    EnterCriticalSection((LPCRITICAL_SECTION)&this[1]);
    v53 = this + 1;
    v49 = 0;
    v22 = 8 * (__int64)this[8].Ptr;
    if ( v22 > 0x40000 )
    {
      lpMem = 0LL;
    }
    else
    {
      v23 = operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
      lpMem = v23;
      if ( v23 )
      {
        memset_0(v23, 0, 8 * (__int64)this[8].Ptr);
        v57[0] = &v49;
        v57[1] = &lpMem;
        v58 = 1;
        v24 = 8 * (__int64)this[8].Ptr;
        if ( v24 > 0x40000 )
        {
          v52 = 0LL;
        }
        else
        {
          v25 = (unsigned __int16 **)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
          v52 = v25;
          if ( v25 )
          {
            memset_0(v25, 0, 8 * (__int64)this[8].Ptr);
            v55[0] = &v49;
            v55[1] = &v52;
            v56 = 1;
            Ptr = this[7].Ptr;
            v28 = (_QWORD *)*Ptr;
            v29 = v49;
            while ( 1 )
            {
              if ( v28 == Ptr )
              {
                v39 = (int *)v60;
                *v60 = v29;
                v40 = v61;
                *v61 = (void **)lpMem;
                *v62 = v52;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v40, v26, *v39, *v40);
                }
                if ( v21 )
                {
                  LeaveCriticalSection(v21);
                }
                if ( v50 )
                {
                  (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v50 + 16LL))(v50);
                }
                return 0LL;
              }
              v30 = v28[12];
              v31 = *(_DWORD *)(v30 + 644);
              if ( (!v31 || v31 == (_DWORD)v54) && *(_DWORD *)(v30 + 336) != 2 )
              {
                break;
              }
LABEL_51:
              v28 = (_QWORD *)*v28;
            }
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_qS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Fu,
                (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids);
            }
            v32 = 0LL;
            v33 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v7 + 40LL))(v7);
            v53 = (_RTL_RUN_ONCE *)v28[12];
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
                0LL);
            }
            v34 = (char *)operator new[](0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
            v35 = (volatile signed __int32 *)v34;
            if ( v34 )
            {
              *((_DWORD *)v34 + 4) = 1;
              *(_QWORD *)v34 = &CServerAudioSessionControl::`vftable'{for `ISessionInternalEvents'};
              *((_QWORD *)v34 + 1) = &CServerAudioSessionControl::`vftable'{for `CUnknown'};
              *((_DWORD *)v34 + 6) = 0;
              InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v34 + 32), 0, 0);
              *((_QWORD *)v35 + 9) = 0LL;
              *((_BYTE *)v35 + 84) = 0;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xAu,
                  (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
                  0LL);
              }
            }
            else
            {
              v35 = 0LL;
            }
            if ( v35 )
            {
              v36 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, _RTL_RUN_ONCE *))(*(_QWORD *)v35 + 256LL))(
                      v35,
                      v33,
                      0LL,
                      v53);
              if ( v36 >= 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_qS(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xCu,
                    (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
                    v35,
                    0LL);
                }
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
                _InterlockedIncrement(v35 + 6);
                v32 = v35;
                goto LABEL_46;
              }
            }
            else
            {
              v36 = -2147024882;
            }
            AudSrvTraceLoggingErrorHelper("CAudioSessionManager::CreateAudioSessionControl", 433, v36);
LABEL_46:
            if ( v35 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
            }
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                968LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                (const char *)(unsigned int)v36);
              if ( v32 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              }
              v56 = 0;
              lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()((__int64)v55);
              v58 = 0;
              lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()((__int64)v57);
              if ( v21 )
              {
                LeaveCriticalSection(v21);
              }
              if ( v50 )
              {
                (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v50 + 16LL))(v50);
              }
              return (unsigned int)v36;
            }
            v37 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned __int16 **))(*(_QWORD *)v32 + 120LL))(
                    v32,
                    &v52[v49]);
            v38 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                969LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                (const char *)(unsigned int)v37);
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              v56 = 0;
              lambda_e7a2b3fb80c66b26b9fa382759a6ec05_::operator()((__int64)v55);
              v58 = 0;
              lambda_d9535dcdb7548fef18ac21c0bf23d41c_::operator()((__int64)v57);
              if ( v21 )
              {
                LeaveCriticalSection(v21);
              }
              if ( v50 )
              {
                (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v50 + 16LL))(v50);
              }
              return v38;
            }
            *((_QWORD *)lpMem + v49) = v32;
            v29 = ++v49;
            v7 = v59;
            goto LABEL_51;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          933LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)0x8007000ELL);
        if ( v49 > 0 )
        {
          v48 = 0LL;
          do
          {
            v54 = *(_QWORD *)((char *)lpMem + v48);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v54);
            ++v10;
            v48 += 8LL;
          }
          while ( v10 < v49 );
        }
        v46 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v46);
LABEL_90:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v53);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v50);
        return 2147942414LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      921LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_90;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    912LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
    (const char *)(unsigned int)v14);
  v41 = (_QWORD *)(v71 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 8LL))(*v41);
  }
  v42 = (_QWORD *)(v66 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v42 + 8LL))(*v42);
  }
  v43 = (_QWORD *)(*(_QWORD *)v64.Data4 - 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v64.Data4 - 24LL + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v43 + 8LL))(*v43);
  }
  v44 = (_QWORD *)(*(_QWORD *)&v64.Data1 - 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)&v64.Data1 - 24LL + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v44 + 8LL))(*v44);
  }
  v45 = v63 - 12;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v45 + 8LL))(*(_QWORD *)v45);
  }
  if ( v50 )
  {
    (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v50 + 16LL))(v50);
  }
  return v15;
}
