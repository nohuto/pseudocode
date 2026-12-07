/*
 * XREFs of ?GetService@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::GetService(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        struct _GUID *a2,
        void **a3)
{
  __int64 **v3; // r8
  __int64 *v4; // r9
  _DWORD *v5; // r10
  int CanCastTo; // eax
  __int64 **v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a3, this) )
  {
    *v3 = v4;
    v9 = *v4;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
                  (__int64)v4,
                  v5,
                  (__int64)v3);
    v8 = CanCastTo;
    if ( CanCastTo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        134LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
        (const char *)(unsigned int)CanCastTo);
      return v8;
    }
    v9 = **v7;
  }
  (*(void (**)(void))(v9 + 8))();
  return 0LL;
}
