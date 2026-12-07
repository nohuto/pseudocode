/*
 * XREFs of ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?GoodFaithPLMExemptionExpired@CApplication@@QEAAJXZ
 *     ?GrantGoodFaithPLMExemption@CApplication@@QEAAJH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnBCMStartupGracePeriodExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?OnProcessCategoryDowngraded@CApplicationManager@@QEAAXPEAVCProcess@@@Z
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

// Hidden C++ exception states: #wind=9
__int64 __fastcall CApplicationManager::ApplyPBMPolicy(
        CApplicationManager *this,
        struct CApplication *a2,
        unsigned int a3,
        int a4)
{
  int v4; // r15d
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // r13d
  int v10; // ecx
  BOOL v11; // edi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rbx
  int v16; // eax
  _DWORD *v17; // rdi
  int v18; // edi
  _RTL_CRITICAL_SECTION *v19; // rcx
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // r8
  const char *v24; // r9
  int v25; // eax
  _QWORD *v26; // rdx
  AudioStateMonitorManager *v27; // rcx
  int v28; // r12d
  _QWORD *v29; // rdi
  __int64 v30; // rcx
  int v31; // r12d
  _QWORD *v32; // rbx
  __int64 v33; // r15
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // eax
  _QWORD *v37; // rdx
  AudioStateMonitorManager *v38; // rcx
  int v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  int v41; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h]
  char *v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_CRITICAL_SECTION *v48; // [rsp+68h] [rbp-98h]
  char *v49; // [rsp+70h] [rbp-90h]
  _RTL_CRITICAL_SECTION *v50; // [rsp+78h] [rbp-88h]
  _QWORD v51[7]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v52; // [rsp+B8h] [rbp-48h]
  _QWORD v53[7]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v54; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a4;
  v45 = a4;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v48 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v50 = v8;
  v39 = 0;
  v41 = 0;
  v40 = 0;
  CApplicationManager::GetApplicationPBMStatus(
    this,
    a2,
    (enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *)&v41,
    (enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *)&v39,
    (enum _PLM_EXEMPTION *)&v40);
  v9 = v40;
  v43 = 0;
  v44 = 0;
  v10 = v39;
  if ( a3 )
  {
    while ( 1 )
    {
      v11 = 0;
      v12 = a3 & 7;
      if ( v12 == 3 )
      {
        break;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 2 )
          {
            goto LABEL_29;
          }
          Sleep(0xAu);
          goto LABEL_28;
        }
        v15 = (_RTL_CRITICAL_SECTION *)((char *)a2 + 280);
        EnterCriticalSection((LPCRITICAL_SECTION)a2 + 7);
        v16 = v41;
        *((_DWORD *)a2 + 81) = v41;
        if ( v16 < *((_DWORD *)a2 + 82) )
        {
          v11 = *((_DWORD *)a2 + 68) != 0;
        }
        if ( a2 != (struct CApplication *)-280LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)a2 + 7);
        }
        if ( v11 )
        {
          goto LABEL_28;
        }
        v17 = (_DWORD *)((char *)a2 + 684);
        while ( 1 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)a2 + 7);
          if ( *((_DWORD *)a2 + 80) )
          {
            v17 = (_DWORD *)((char *)a2 + 684);
            if ( *((_DWORD *)a2 + 80) != GetCurrentThreadId() )
            {
              goto LABEL_25;
            }
          }
          if ( *((_DWORD *)a2 + 81) == *((_DWORD *)a2 + 82) && !*v17 )
          {
            *((_DWORD *)a2 + 80) = 0;
            if ( a2 == (struct CApplication *)-280LL )
            {
              goto LABEL_28;
            }
            goto LABEL_26;
          }
          *((_DWORD *)a2 + 80) = GetCurrentThreadId();
          v31 = *((_DWORD *)a2 + 81);
          *((_DWORD *)a2 + 82) = v31;
          *v17 = 0;
          if ( a2 != (struct CApplication *)-280LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)a2 + 7);
          }
          CApplication::SendSoundLevelNotification((__int64)a2, v31);
        }
      }
      CApplication::UpdateVolume((__int64)a2, v10, &v43, &v44);
      if ( v43 )
      {
        if ( v44 )
        {
          CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)g_ApplicationManager, *((_DWORD *)a2 + 53), 3);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
        v49 = (char *)a2 + 32;
        v32 = (_QWORD *)*((_QWORD *)a2 + 9);
        if ( v32 )
        {
          do
          {
            v33 = v32[2];
            v32 = (_QWORD *)*v32;
            if ( !*(_DWORD *)(v33 + 416) )
            {
              v42 = 3;
              EnterCriticalSection((LPCRITICAL_SECTION)(v33 + 24));
              v46 = (char *)(v33 + 24);
              v51[0] = off_180053AB0;
              v51[1] = &v42;
              v52 = v51;
              v36 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v33, (__int64)v51, v34, v35);
              if ( v36 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  3494LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
                  (const char *)(unsigned int)v36);
              }
              if ( v52 )
              {
                v37 = v51;
                LOBYTE(v37) = v52 != v51;
                (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v52 + 32LL))(v52, v37);
              }
              v38 = *(AudioStateMonitorManager **)(v33 + 704);
              if ( v38 )
              {
                AudioStateMonitorManager::RecalculateVolume(v38);
              }
              if ( v33 != -24 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v33 + 24));
              }
            }
          }
          while ( v32 );
          v9 = v40;
        }
        CApplication::NotifyVolumePolicyChange(a2);
        if ( a2 != (struct CApplication *)-32LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 224));
        v46 = (char *)a2 + 224;
        *((_DWORD *)a2 + 68) = 1;
        v47 = -4400000LL;
        (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64 *, _QWORD, _DWORD))(*(_QWORD *)ThreadPool
                                                                                             + 24LL))(
          ThreadPool,
          *((_QWORD *)a2 + 33),
          &v47,
          0LL,
          0);
        if ( a2 != (struct CApplication *)-224LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 224));
        }
        goto LABEL_28;
      }
      if ( v4 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
        v46 = (char *)a2 + 32;
        v21 = (_QWORD *)*((_QWORD *)a2 + 9);
        if ( v21 )
        {
          do
          {
            v22 = v21[2];
            v21 = (_QWORD *)*v21;
            if ( !*(_DWORD *)(v22 + 416) )
            {
              v42 = 3;
              EnterCriticalSection((LPCRITICAL_SECTION)(v22 + 24));
              v49 = (char *)(v22 + 24);
              v53[0] = off_180053AB0;
              v53[1] = &v42;
              v54 = v53;
              v25 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v22, (__int64)v53, v23, v24);
              if ( v25 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  3494LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
                  (const char *)(unsigned int)v25);
              }
              if ( v54 )
              {
                v26 = v53;
                LOBYTE(v26) = v54 != v53;
                (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v54 + 32LL))(v54, v26);
              }
              v27 = *(AudioStateMonitorManager **)(v22 + 704);
              if ( v27 )
              {
                AudioStateMonitorManager::RecalculateVolume(v27);
              }
              if ( v22 != -24 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 24));
              }
            }
          }
          while ( v21 );
          v9 = v40;
        }
        CApplication::NotifyVolumePolicyChange(a2);
        if ( a2 != (struct CApplication *)-32LL )
        {
          v19 = (_RTL_CRITICAL_SECTION *)((char *)a2 + 32);
          goto LABEL_27;
        }
      }
LABEL_28:
      v10 = v39;
LABEL_29:
      a3 >>= 3;
      v4 = v45;
      if ( !a3 )
      {
        v8 = v48;
        goto LABEL_31;
      }
    }
    v15 = (_RTL_CRITICAL_SECTION *)((char *)a2 + 336);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
    *((_DWORD *)a2 + 95) = v9;
    if ( v9 == 1 )
    {
      v11 = *((_DWORD *)a2 + 68) != 0;
    }
    if ( a2 != (struct CApplication *)-336LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
    }
    if ( v11 )
    {
      goto LABEL_28;
    }
    while ( 1 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
      if ( *((_DWORD *)a2 + 94) )
      {
        v18 = *((_DWORD *)a2 + 94);
        if ( v18 != GetCurrentThreadId() )
        {
          break;
        }
      }
      if ( !*((_DWORD *)a2 + 95) )
      {
        *((_DWORD *)a2 + 94) = 0;
        break;
      }
      *((_DWORD *)a2 + 94) = GetCurrentThreadId();
      v28 = *((_DWORD *)a2 + 95);
      *((_DWORD *)a2 + 95) = 0;
      if ( a2 != (struct CApplication *)-336LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 336));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
      v46 = (char *)a2 + 32;
      v29 = (_QWORD *)*((_QWORD *)a2 + 9);
      while ( v29 )
      {
        v30 = v29[2];
        v29 = (_QWORD *)*v29;
        CProcess::NotifyPLM(v30, v28);
      }
      if ( a2 != (struct CApplication *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
      }
    }
LABEL_25:
    if ( v15 )
    {
LABEL_26:
      v19 = v15;
LABEL_27:
      LeaveCriticalSection(v19);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
LABEL_31:
  if ( !v41 && !v10 )
  {
    if ( v9 == 1 )
    {
      *((_DWORD *)a2 + 155) = 1;
      *((_DWORD *)a2 + 160) = 1;
      *((_DWORD *)a2 + 161) = 1;
LABEL_35:
      *((_QWORD *)a2 + 79) = 1LL;
      *((_QWORD *)a2 + 78) = 1LL;
      goto LABEL_36;
    }
    if ( *((_DWORD *)a2 + 155) != 6 )
    {
      *((_DWORD *)a2 + 155) = 6;
      goto LABEL_35;
    }
  }
LABEL_36:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
