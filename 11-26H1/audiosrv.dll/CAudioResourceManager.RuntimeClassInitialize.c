/*
 * XREFs of ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioResourceManager@@UIAudioResourceManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIAudioResourceManager@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCAudioRenderEndpointChangeDelegator@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAudioRenderEndpointChangeDelegator@@@Z
 *     ?Create@CConstraintModelResourceManager@@SAJPEAUIAudioResourceControl@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioResourceManager::RuntimeClassInitialize(CAudioResourceManager *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 7);
  v2 = CConstraintModelResourceManager::Create(
         (struct IAudioResourceControl *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
         (struct CConstraintModelResourceManager **)this + 7);
  if ( v2 < 0 )
  {
    v3 = 1125LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v5 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CAudioRenderEndpointChangeDelegator,CAudioRenderEndpointChangeDelegator,>((CAudioRenderEndpointChangeDelegator **)this + 9);
  if ( v2 < 0 )
  {
    v3 = 1126LL;
    goto LABEL_3;
  }
  return 0LL;
}
