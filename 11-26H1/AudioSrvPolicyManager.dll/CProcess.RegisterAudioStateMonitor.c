/*
 * XREFs of ?RegisterAudioStateMonitor@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VAudioStateMonitorManager@@V1@AEAPEAVCWindowsPolicyManager@@PEAVCProcess@@PEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVAudioStateMonitorManager@@AEAPEAVCWindowsPolicyManager@@$$QEAPEAVCProcess@@$$QEAPEBU_tlgProvider_t@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?RegisterAudioStateMonitor@AudioStateMonitorManager@@QEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcess::RegisterAudioStateMonitor(
        CProcess *this,
        enum AUDIO_DIRECTION *a2,
        enum _AUDIO_STREAM_CATEGORY *a3,
        unsigned __int16 *a4,
        unsigned __int64 *a5)
{
  AudioStateMonitorManager **v9; // rdi
  void *v10; // rdx
  AudioStateMonitorManager *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  CProcess *v15; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const struct _tlgProvider_t *v17; // [rsp+60h] [rbp+8h] BYREF

  v9 = (AudioStateMonitorManager **)((char *)this + 704);
  if ( *((_QWORD *)this + 88) )
  {
    return AudioStateMonitorManager::RegisterAudioStateMonitor(*v9, a2, a3, a4, a5);
  }
  v17 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  v15 = this;
  v11 = *v9;
  *v9 = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(AudioStateMonitorManager *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<AudioStateMonitorManager,AudioStateMonitorManager,CWindowsPolicyManager * &,CProcess *,_tlgProvider_t const *>(
          v9,
          v10,
          (__int64 *)&v15,
          &v17);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return AudioStateMonitorManager::RegisterAudioStateMonitor(*v9, a2, a3, a4, a5);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4280LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
