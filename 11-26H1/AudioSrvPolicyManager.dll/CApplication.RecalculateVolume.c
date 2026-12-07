/*
 * XREFs of ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ??$ForEachSession@UIAudioSessionPolicyControl@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionPolicyControl@@PEA_N@Z@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@AudioStateMonitorManager@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplication::RecalculateVolume(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // eax
  _QWORD *v10; // rdx
  AudioStateMonitorManager *v11; // rcx
  int v13; // [rsp+20h] [rbp-98h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+30h] [rbp-88h]
  _QWORD v16[7]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v17; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v14 = v4;
  v5 = *(_QWORD **)(a1 + 72);
  while ( v5 )
  {
    v6 = v5[2];
    v5 = (_QWORD *)*v5;
    if ( !*(_DWORD *)(v6 + 416) )
    {
      v13 = a2;
      EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 24));
      v15 = v6 + 24;
      v16[0] = off_180053AB0;
      v16[1] = &v13;
      v17 = v16;
      v9 = CProcess::ForEachSession<IAudioSessionPolicyControl>(v6, (__int64)v16, v7, v8);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3494LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( v17 )
      {
        v10 = v16;
        LOBYTE(v10) = v17 != v16;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v10);
      }
      v11 = *(AudioStateMonitorManager **)(v6 + 704);
      if ( v11 )
      {
        AudioStateMonitorManager::RecalculateVolume(v11);
      }
      if ( v6 != -24 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 24));
      }
    }
  }
  CApplication::NotifyVolumePolicyChange((CApplication *)a1);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
