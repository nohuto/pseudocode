/*
 * XREFs of ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 * Callers:
 *     ?UseOfResourceAllowed@CProcess@@UEAAHKW4ResourceType@@@Z
 *     PbmGetSoundLevel
 * Callees:
 *     ??$MakeAndInitialize@VAudioStateMonitorManager@@V1@AEAPEAVCWindowsPolicyManager@@PEAVCProcess@@PEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVAudioStateMonitorManager@@AEAPEAVCWindowsPolicyManager@@$$QEAPEAVCProcess@@$$QEAPEBU_tlgProvider_t@@@Z
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?GetSoundLevel@AudioStateMonitorManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionIdIsMuted@@YA_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::GetSoundLevel(
        struct CApplication *a1,
        __int64 a2,
        int *a3,
        unsigned int *a4,
        const unsigned __int16 *a5)
{
  CApplicationManager *v8; // rsi
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rbp
  struct CApplication *v11; // rdx
  unsigned int SoundLevel; // eax
  __int64 *v13; // rsi
  void *v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct CApplication *v19; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v19 = a1;
  v8 = g_ApplicationManager;
  v9 = 2;
  v10 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  if ( a3 )
  {
    v13 = (__int64 *)(a2 + 704);
    if ( !*(_QWORD *)(a2 + 704) )
    {
      v19 = AudioSrvPolicyManagerTelemetryProvider::Provider();
      v20 = a2;
      v15 = *v13;
      *v13 = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = Microsoft::WRL::Details::MakeAndInitialize<AudioStateMonitorManager,AudioStateMonitorManager,CWindowsPolicyManager * &,CProcess *,_tlgProvider_t const *>(
              (AudioStateMonitorManager **)(a2 + 704),
              v14,
              &v20,
              &v19);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4311LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_14;
      }
    }
    SoundLevel = AudioStateMonitorManager::GetSoundLevel(*v13, a3, a4, a5);
  }
  else
  {
    v11 = *(struct CApplication **)(a2 + 224);
    v19 = v11;
    if ( !v11 )
    {
      if ( (int)CApplicationManager::GetApplication(
                  v8,
                  *(WCHAR **)(a2 + 176),
                  *(_QWORD *)(a2 + 208),
                  *(_DWORD *)(a2 + 164),
                  &v19,
                  0,
                  0LL) < 0 )
      {
        v9 = 2 * ((unsigned __int8)TsSessionIdIsMuted(*(_DWORD *)(a2 + 164)) ^ 1);
        goto LABEL_14;
      }
      v11 = v19;
    }
    SoundLevel = CApplicationManager::GetSoundLevel((__int64)v8, (__int64)v11, 1);
  }
  v9 = SoundLevel;
LABEL_14:
  if ( v10 )
  {
    LeaveCriticalSection(v10);
  }
  return v9;
}
