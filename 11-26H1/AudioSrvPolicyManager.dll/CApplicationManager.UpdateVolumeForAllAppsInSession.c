/*
 * XREFs of ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ??1CAastPreStartContext@@UEAA@XZ
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnScreenReaderStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@HH@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 *     ?RuntimeClassInitialize@CAastPreStartContext@@QEAAJPEAUIAudioStreamInfo@@@Z
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?UpdateModernStandbyAudioState@CApplicationManager@@QEAAJK@Z
 *     std::_Func_impl_no_alloc__lambda_80aa732c9f0abca8142808a505c7029f__void_::_Do_call
 * Callees:
 *     ??$ForEachSession@UIAudioSessionPolicyControl@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionPolicyControl@@PEA_N@Z@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@AudioStateMonitorManager@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplicationManager::UpdateVolumeForAllAppsInSession(__int64 a1, int a2, int a3)
{
  int v3; // r13d
  _RTL_CRITICAL_SECTION *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  _RTL_CRITICAL_SECTION *v8; // r15
  _QWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  _QWORD *v14; // rdx
  AudioStateMonitorManager *v15; // rcx
  int v18; // [rsp+28h] [rbp-B0h] BYREF
  int v19; // [rsp+30h] [rbp-A8h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+38h] [rbp-A0h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+40h] [rbp-98h]
  __int64 v22; // [rsp+48h] [rbp-90h]
  __int64 v23; // [rsp+50h] [rbp-88h]
  _QWORD v24[7]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v25; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a2;
  v19 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v20 = v5;
  v6 = *(_QWORD **)(a1 + 72);
  while ( v6 )
  {
    v7 = v6[2];
    v6 = (_QWORD *)*v6;
    if ( *(_DWORD *)(v7 + 212) == v3 )
    {
      EnterCriticalSection(v5);
      v21 = v5;
      v8 = (_RTL_CRITICAL_SECTION *)(v7 + 32);
      EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 32));
      v22 = v7 + 32;
      v9 = *(_QWORD **)(v7 + 72);
      if ( v9 )
      {
        do
        {
          v10 = v9[2];
          v9 = (_QWORD *)*v9;
          if ( !*(_DWORD *)(v10 + 416) )
          {
            v18 = a3;
            EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 24));
            v23 = v10 + 24;
            v24[0] = off_180053AB0;
            v24[1] = &v18;
            v25 = v24;
            v13 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v10, (__int64)v24, v11, v12);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3494LL,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
                (const char *)(unsigned int)v13);
            }
            if ( v25 )
            {
              v14 = v24;
              LOBYTE(v14) = v25 != v24;
              (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v25 + 32LL))(v25, v14);
            }
            v15 = *(AudioStateMonitorManager **)(v10 + 704);
            if ( v15 )
            {
              AudioStateMonitorManager::RecalculateVolume(v15);
            }
            if ( v10 != -24 )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 24));
            }
          }
        }
        while ( v9 );
        v8 = (_RTL_CRITICAL_SECTION *)(v7 + 32);
        v3 = v19;
      }
      CApplication::NotifyVolumePolicyChange((CApplication *)v7);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      if ( v5 )
      {
        LeaveCriticalSection(v5);
      }
    }
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return 0LL;
}
