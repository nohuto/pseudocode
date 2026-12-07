/*
 * XREFs of ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 * Callers:
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?UnmuteDesktopAppsInSession@CApplicationManager@@QEAAXK@Z
 *     ?UpdateModernStandbyAudioState@CApplicationManager@@QEAAJK@Z
 *     _lambda_8722efacb6e295def5e1d4fc60f9938c_::operator()
 *     std::_Func_impl_no_alloc__lambda_083813e9f63eb05ca4d70f9ca4f2f4c2__void_::_Do_call
 * Callees:
 *     ??$ForEachSession@UIAudioSessionPolicyControl@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionPolicyControl@@PEA_N@Z@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@AudioStateMonitorManager@@QEAAJXZ
 *     ?SendSoundLevelNotification@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?UpdateVolume@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAH1@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationManager::ApplyPBMPolicyForAllAppsInSession(CApplicationManager *this, int a2, int a3)
{
  int v3; // r12d
  int v4; // esi
  CApplicationManager *v5; // r14
  _RTL_CRITICAL_SECTION *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // r15
  unsigned int v10; // r14d
  int v11; // ecx
  int v12; // edi
  BOOL v13; // esi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rbx
  int v18; // eax
  _DWORD *v19; // rsi
  int v20; // esi
  _RTL_CRITICAL_SECTION *v21; // rcx
  _QWORD *v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  _QWORD *v27; // rdx
  AudioStateMonitorManager *v28; // rcx
  int v29; // r13d
  _QWORD *v30; // rsi
  __int64 v31; // rcx
  int v32; // r13d
  _QWORD *v33; // rbx
  __int64 v34; // r13
  __int64 v35; // r8
  const char *v36; // r9
  int v37; // eax
  _QWORD *v38; // rdx
  AudioStateMonitorManager *v39; // rcx
  int v40; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  int v42; // [rsp+38h] [rbp-C8h] BYREF
  int v43; // [rsp+3Ch] [rbp-C4h]
  int v44; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v45; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h] BYREF
  int v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v50; // [rsp+68h] [rbp-98h]
  CApplicationManager *v51; // [rsp+70h] [rbp-90h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  _RTL_CRITICAL_SECTION *v54; // [rsp+88h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v55; // [rsp+90h] [rbp-70h]
  _QWORD v56[7]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v57; // [rsp+D8h] [rbp-28h]
  _QWORD v58[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v59; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v3 = a3;
  v43 = a3;
  v4 = a2;
  v47 = a2;
  v5 = this;
  v51 = this;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v54 = v6;
  v7 = (_QWORD *)*((_QWORD *)v5 + 9);
  if ( !v7 )
  {
    goto LABEL_4;
  }
  do
  {
    v8 = v7[2];
    v7 = (_QWORD *)*v7;
    v50 = v7;
    if ( *(_DWORD *)(v8 + 212) != v4 )
    {
      continue;
    }
    EnterCriticalSection(v6);
    v55 = v6;
    v40 = 0;
    v42 = 0;
    v41 = 0;
    CApplicationManager::GetApplicationPBMStatus(
      v5,
      (struct CApplication *)v8,
      (enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *)&v42,
      (enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *)&v40,
      (enum _PLM_EXEMPTION *)&v41);
    v10 = 209;
    v45 = 0;
    v46 = 0;
    v11 = v40;
    v12 = v41;
    do
    {
      v13 = 0;
      v14 = v10 & 7;
      if ( v14 == 3 )
      {
        v17 = (_RTL_CRITICAL_SECTION *)(v8 + 336);
        EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 336));
        *(_DWORD *)(v8 + 380) = v12;
        if ( v12 == 1 )
        {
          v13 = *(_DWORD *)(v8 + 272) != 0;
        }
        if ( v8 != -336 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 336));
        }
        if ( v13 )
        {
          goto LABEL_34;
        }
        while ( 1 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 336));
          if ( *(_DWORD *)(v8 + 376) )
          {
            v20 = *(_DWORD *)(v8 + 376);
            if ( v20 != GetCurrentThreadId() )
            {
              goto LABEL_31;
            }
          }
          if ( !*(_DWORD *)(v8 + 380) )
          {
            *(_DWORD *)(v8 + 376) = 0;
            goto LABEL_31;
          }
          *(_DWORD *)(v8 + 376) = GetCurrentThreadId();
          v29 = *(_DWORD *)(v8 + 380);
          *(_DWORD *)(v8 + 380) = 0;
          if ( v8 != -336 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 336));
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
          v48 = v8 + 32;
          v30 = *(_QWORD **)(v8 + 72);
          while ( v30 )
          {
            v31 = v30[2];
            v30 = (_QWORD *)*v30;
            CProcess::NotifyPLM(v31, v29);
          }
          if ( v8 != -32 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
          }
        }
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        CApplication::UpdateVolume(v8, v11, &v45, &v46);
        if ( v45 )
        {
          if ( v46 )
          {
            CApplicationManager::UpdateVolumeForAllAppsInSession(
              (__int64)g_ApplicationManager,
              *(_DWORD *)(v8 + 212),
              3);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
          v53 = v8 + 32;
          v33 = *(_QWORD **)(v8 + 72);
          if ( v33 )
          {
            do
            {
              v34 = v33[2];
              v33 = (_QWORD *)*v33;
              if ( !*(_DWORD *)(v34 + 416) )
              {
                v44 = 3;
                EnterCriticalSection((LPCRITICAL_SECTION)(v34 + 24));
                v48 = v34 + 24;
                v56[0] = off_180053AB0;
                v56[1] = &v44;
                v57 = v56;
                v37 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v34, (__int64)v56, v35, v36);
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    3494LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
                    (const char *)(unsigned int)v37);
                }
                if ( v57 )
                {
                  v38 = v56;
                  LOBYTE(v38) = v57 != v56;
                  (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v57 + 32LL))(v57, v38);
                }
                v39 = *(AudioStateMonitorManager **)(v34 + 704);
                if ( v39 )
                {
                  AudioStateMonitorManager::RecalculateVolume(v39);
                }
                if ( v34 != -24 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v34 + 24));
                }
              }
            }
            while ( v33 );
            v12 = v41;
          }
          CApplication::NotifyVolumePolicyChange((CApplication *)v8);
          if ( v8 != -32 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 224));
          v48 = v8 + 224;
          *(_DWORD *)(v8 + 272) = 1;
          v49 = -4400000LL;
          (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64 *, _QWORD, _DWORD))(*(_QWORD *)ThreadPool
                                                                                               + 24LL))(
            ThreadPool,
            *(_QWORD *)(v8 + 264),
            &v49,
            0LL,
            0);
          if ( v8 != -224 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 224));
          }
          goto LABEL_34;
        }
        if ( v3 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
          v48 = v8 + 32;
          v22 = *(_QWORD **)(v8 + 72);
          if ( v22 )
          {
            do
            {
              v23 = v22[2];
              v22 = (_QWORD *)*v22;
              if ( !*(_DWORD *)(v23 + 416) )
              {
                v44 = 3;
                EnterCriticalSection((LPCRITICAL_SECTION)(v23 + 24));
                v53 = v23 + 24;
                v58[0] = off_180053AB0;
                v58[1] = &v44;
                v59 = v58;
                v26 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v23, (__int64)v58, v24, v25);
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    3494LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
                    (const char *)(unsigned int)v26);
                }
                if ( v59 )
                {
                  v27 = v58;
                  LOBYTE(v27) = v59 != v58;
                  (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v59 + 32LL))(v59, v27);
                }
                v28 = *(AudioStateMonitorManager **)(v23 + 704);
                if ( v28 )
                {
                  AudioStateMonitorManager::RecalculateVolume(v28);
                }
                if ( v23 != -24 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 24));
                }
              }
            }
            while ( v22 );
            v12 = v41;
          }
          CApplication::NotifyVolumePolicyChange((CApplication *)v8);
          if ( v8 != -32 )
          {
            v21 = (_RTL_CRITICAL_SECTION *)(v8 + 32);
            goto LABEL_33;
          }
        }
LABEL_34:
        v11 = v40;
        goto LABEL_35;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v17 = (_RTL_CRITICAL_SECTION *)(v8 + 280);
        EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 280));
        v18 = v42;
        *(_DWORD *)(v8 + 324) = v42;
        if ( v18 < *(_DWORD *)(v8 + 328) )
        {
          v13 = *(_DWORD *)(v8 + 272) != 0;
        }
        if ( v8 != -280 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 280));
        }
        if ( v13 )
        {
          goto LABEL_34;
        }
        v19 = (_DWORD *)(v8 + 684);
        while ( 1 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 280));
          if ( *(_DWORD *)(v8 + 320) )
          {
            v19 = (_DWORD *)(v8 + 684);
            if ( *(_DWORD *)(v8 + 320) != GetCurrentThreadId() )
            {
              break;
            }
          }
          if ( *(_DWORD *)(v8 + 324) == *(_DWORD *)(v8 + 328) && !*v19 )
          {
            *(_DWORD *)(v8 + 320) = 0;
            if ( v8 != -280 )
            {
              goto LABEL_32;
            }
            goto LABEL_34;
          }
          *(_DWORD *)(v8 + 320) = GetCurrentThreadId();
          v32 = *(_DWORD *)(v8 + 324);
          *(_DWORD *)(v8 + 328) = v32;
          *v19 = 0;
          if ( v8 != -280 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 280));
          }
          CApplication::SendSoundLevelNotification(v8, v32);
        }
LABEL_31:
        if ( v17 )
        {
LABEL_32:
          v21 = v17;
LABEL_33:
          LeaveCriticalSection(v21);
          goto LABEL_34;
        }
        goto LABEL_34;
      }
      if ( v16 == 2 )
      {
        Sleep(0xAu);
        goto LABEL_34;
      }
LABEL_35:
      v10 >>= 3;
      v3 = v43;
    }
    while ( v10 );
    v6 = lpCriticalSection;
    if ( !v42 && !v11 )
    {
      if ( v41 == 1 )
      {
        *(_DWORD *)(v8 + 620) = 1;
        *(_DWORD *)(v8 + 640) = 1;
        *(_DWORD *)(v8 + 644) = 1;
        goto LABEL_40;
      }
      if ( *(_DWORD *)(v8 + 620) != 6 )
      {
        *(_DWORD *)(v8 + 620) = 6;
LABEL_40:
        *(_QWORD *)(v8 + 632) = 1LL;
        *(_QWORD *)(v8 + 624) = 1LL;
      }
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    v5 = v51;
    v3 = v43;
    v4 = v47;
    v7 = v50;
  }
  while ( v7 );
LABEL_4:
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
