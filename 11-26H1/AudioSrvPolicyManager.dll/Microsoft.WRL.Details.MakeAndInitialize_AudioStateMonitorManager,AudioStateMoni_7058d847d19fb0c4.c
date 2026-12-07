/*
 * XREFs of ??$MakeAndInitialize@VAudioStateMonitorManager@@V1@AEAPEAVCWindowsPolicyManager@@PEAVCProcess@@PEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVAudioStateMonitorManager@@AEAPEAVCWindowsPolicyManager@@$$QEAPEAVCProcess@@$$QEAPEBU_tlgProvider_t@@@Z
 * Callers:
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 *     ?GetSoundLevel@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?RegisterAudioStateMonitor@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callees:
 *     ??0AudioStateMonitorManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AudioStateMonitorManager,AudioStateMonitorManager,CWindowsPolicyManager * &,CProcess *,_tlgProvider_t const *>(
        AudioStateMonitorManager **a1,
        void *a2,
        __int64 *a3,
        _QWORD *a4)
{
  unsigned int v7; // edi
  void *v8; // rax
  AudioStateMonitorManager *v9; // rbx
  __int64 v10; // rcx
  CWindowsPolicyManager *v11; // rdx
  void *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v7 = 0;
  *a1 = 0LL;
  v8 = operator new[](0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  if ( v8 )
  {
    v9 = AudioStateMonitorManager::AudioStateMonitorManager((AudioStateMonitorManager *)v8);
    v13 = 0LL;
    v10 = *a3;
    v11 = g_PolicyManager;
    *((_QWORD *)v9 + 2) = *a4;
    *((_QWORD *)v9 + 17) = v10;
    *((_QWORD *)v9 + 16) = v11;
    (*(void (__fastcall **)(AudioStateMonitorManager *))(*(_QWORD *)v9 + 8LL))(v9);
    *a1 = v9;
    (*(void (__fastcall **)(AudioStateMonitorManager *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>(&v13);
  return v7;
}
