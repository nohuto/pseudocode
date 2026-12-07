/*
 * XREFs of ?CreateStreamInstance@CPipeInstance@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EngageSpatialAudioStreamProcessorAPO@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPipeInstance::CreateStreamInstance(
        CPipeInstance *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        struct ICrossProcessMemory **a4,
        struct ICrossProcessEvent **a5,
        struct SYSTEM_AUDIO_STREAM *a6)
{
  struct CProcessNode *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // ebx
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF

  v10 = *(struct CProcessNode **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)this + 2);
  v11 = (unsigned int)(int)((double)*((int *)this + 36) * 10000000.0 / (double)*(int *)(*((_QWORD *)a2 + 16) + 4LL) + 0.5);
  v12 = *(_QWORD *)a3;
  v15 = 0LL;
  (*(void (__fastcall **)(struct IDeviceGraphObjectCache *, __int64 *))(v12 + 72))(a3, &v15);
  v13 = (*(__int64 (__fastcall **)(struct CProcessNode *, struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *, struct IDeviceGraphObjectCache *, __int64, _DWORD, __int64, struct ICrossProcessMemory **, struct ICrossProcessEvent **, struct SYSTEM_AUDIO_STREAM *))(*(_QWORD *)v10 + 64LL))(
          v10,
          a2,
          a3,
          v11,
          *((_DWORD *)this + 36),
          v15,
          a4,
          a5,
          a6);
  if ( v13 < 0 || (v13 = CPipeInstance::EngageSpatialAudioStreamProcessorAPO(this, v10, a2), v13 < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
        v13);
    }
    AudDGTraceLoggingErrorHelper("CPipeInstance::CreateStreamInstance", 1151, v13);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v15);
  return (unsigned int)v13;
}
