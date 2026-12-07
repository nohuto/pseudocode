/*
 * XREFs of ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 * Callees:
 *     ??$ForEachSession@UIAudioSessionPolicyControl@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionPolicyControl@@PEA_N@Z@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RecalculateVolume@AudioStateMonitorManager@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProcess::RecalculateVolume(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  _QWORD *v7; // rdx
  AudioStateMonitorManager *v8; // rcx
  _QWORD v10[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v13; // [rsp+98h] [rbp+10h] BYREF

  v13 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v10[0] = off_180053AB0;
  v10[1] = &v13;
  v11 = v10;
  v6 = CProcess::ForEachSession<IAudioSessionPolicyControl>(a1, (__int64)v10, v4, v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3494LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v11 )
  {
    v7 = v10;
    LOBYTE(v7) = v11 != v10;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v11 + 32LL))(v11, v7);
  }
  v8 = *(AudioStateMonitorManager **)(a1 + 704);
  if ( v8 )
  {
    AudioStateMonitorManager::RecalculateVolume(v8);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
