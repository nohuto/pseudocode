/*
 * XREFs of ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 *     ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 * Callees:
 *     ??$ForEachSession@UIAudioSessionPolicyControl@@@CProcess@@IEAAJ$$QEAV?$function@$$A6AXPEAUIAudioSessionPolicyControl@@PEA_N@Z@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSoundLevelForExtendedAudioCategory@AudioStateMonitorManager@@AEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAKPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProcess::RecalculateVolume(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v3; // r12
  int v4; // eax
  _QWORD *v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // r14
  int SoundLevelForExtendedAudioCategory; // ebp
  unsigned int v10; // r15d
  _DWORD *v11; // rax
  void *v12; // rbx
  int v14[2]; // [rsp+20h] [rbp-A8h]
  _QWORD v15[7]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD *v16; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v18; // [rsp+D8h] [rbp+10h] BYREF

  v18 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v15[0] = off_180055C10;
  v15[1] = &v18;
  v16 = v15;
  v4 = CProcess::ForEachSession<IAudioSessionPolicyControl>(a1, (__int64)v15);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3545LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v16 )
  {
    v5 = v15;
    LOBYTE(v5) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v5);
  }
  v6 = *(_QWORD *)(a1 + 744);
  if ( v6 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 16));
    v7 = *(_QWORD **)(v6 + 64);
    while ( 1 )
    {
      v7 = (_QWORD *)*v7;
      if ( v7 == *(_QWORD **)(v6 + 64) )
      {
        break;
      }
      *(_QWORD *)v14 = v7[2];
      v8 = v7[3];
      SoundLevelForExtendedAudioCategory = AudioStateMonitorManager::GetSoundLevelForExtendedAudioCategory(
                                             v6,
                                             *(_DWORD **)v8,
                                             *(int **)(v8 + 8),
                                             *(const unsigned __int16 **)(v8 + 16));
      if ( **(_DWORD **)(v8 + 24) != SoundLevelForExtendedAudioCategory )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 136) + 40LL))(*(_QWORD *)(v6 + 136));
        v11 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *((_QWORD *)v11 + 2) = 0LL;
          *v11 = 32;
          v11[1] = 0x80000;
          *((_QWORD *)v11 + 1) = 0LL;
          *((_QWORD *)v11 + 3) = *(_QWORD *)v14;
          GenerateMediaEvent((__int64)v11, v10);
          operator delete(v12, (const struct std::nothrow_t *)0x20);
          **(_DWORD **)(v8 + 24) = SoundLevelForExtendedAudioCategory;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            206LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\audiostatemonitormanager\\audiostatemonitormanager.cpp",
            (const char *)0x8007000ELL);
        }
      }
    }
    if ( v6 != -16 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 16));
    }
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
