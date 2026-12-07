/*
 * XREFs of ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e_____lambda_1d844c1b294b67527443dac0186bd23e___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8_____lambda_5639602b7aa1d93dcbb1bd59a57494d8___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7_____lambda_6025d827f52e82c26aa8863d8c32f3a7___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_761651535c728f4384c92fdde2969568_____lambda_761651535c728f4384c92fdde2969568___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8f221a66139164716cdabf9a2f40f47_____lambda_a8f221a66139164716cdabf9a2f40f47___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad4061d7950439cdef589e0141919a69_____lambda_ad4061d7950439cdef589e0141919a69___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c135f4d840d78feb7ff56d499e2694e3_____lambda_c135f4d840d78feb7ff56d499e2694e3___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_____lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd_____lambda_da46c47a5a97b993d62186496e0c73cd___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955_____lambda_e72e5590ade9f915f8643d64c8fb7955___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2___::CTaskWrapper__lambda_003eaa7d1f4254f3eb0f677107ec8fe2_____lambda_003eaa7d1f4254f3eb0f677107ec8fe2___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2cc0e693be6ac7cae32d359bf2f130e5___::CTaskWrapper__lambda_2cc0e693be6ac7cae32d359bf2f130e5_____lambda_2cc0e693be6ac7cae32d359bf2f130e5___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_535cda81f56102f1b27ac51931f97a4c___::CTaskWrapper__lambda_535cda81f56102f1b27ac51931f97a4c_____lambda_535cda81f56102f1b27ac51931f97a4c___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ab2eb2a95bd9e41336b07b651203324___::CTaskWrapper__lambda_5ab2eb2a95bd9e41336b07b651203324_____lambda_5ab2eb2a95bd9e41336b07b651203324___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ccd8414836f968572daf28a0695f9141___::CTaskWrapper__lambda_ccd8414836f968572daf28a0695f9141_____lambda_ccd8414836f968572daf28a0695f9141___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e_____lambda_ce6b9c345a3d36a68aa82068d567a37e___
 * Callees:
 *     ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r14
  _OWORD *v7; // rcx
  __int64 v8; // rax

  v4 = *(_DWORD *)(a2 + 312);
  *(_QWORD *)a1 = &wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v5 = a1 + 8;
  v6 = a2 + 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 12);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 12) = 0;
  v7 = (_OWORD *)(a1 + 48);
  *v7 = 0LL;
  v7[1] = 0LL;
  wil::details::StoredCallContextInfo::operator=((__int64)v7, a2 + 48);
  *(_DWORD *)(v5 + 72) = *(_DWORD *)(v6 + 72);
  *(_OWORD *)(v5 + 80) = *(_OWORD *)(v6 + 80);
  *(_OWORD *)(v5 + 96) = *(_OWORD *)(v6 + 96);
  *(_OWORD *)(v5 + 112) = *(_OWORD *)(v6 + 112);
  *(_OWORD *)(v5 + 128) = *(_OWORD *)(v6 + 128);
  *(_OWORD *)(v5 + 144) = *(_OWORD *)(v6 + 144);
  *(_OWORD *)(v5 + 160) = *(_OWORD *)(v6 + 160);
  *(_OWORD *)(v5 + 176) = *(_OWORD *)(v6 + 176);
  *(_OWORD *)(v5 + 192) = *(_OWORD *)(v6 + 192);
  *(_OWORD *)(v5 + 208) = *(_OWORD *)(v6 + 208);
  *(_QWORD *)(v5 + 224) = *(_QWORD *)(v6 + 224);
  *(_QWORD *)(v5 + 232) = *(_QWORD *)(v6 + 232);
  *(_QWORD *)(v5 + 240) = *(_QWORD *)(v6 + 240);
  *(_QWORD *)(v6 + 232) = 0LL;
  *(_QWORD *)(v6 + 240) = 0LL;
  *(_DWORD *)(v5 + 248) = *(_DWORD *)(v6 + 248);
  *(_QWORD *)(v5 + 256) = 0LL;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)(a2 + 280);
  *(_QWORD *)(a2 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_BYTE *)(a1 + 328) = 0;
  if ( v4 )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
  v8 = *(_QWORD *)(a1 + 280);
  if ( v8 )
  {
    v5 = v8 + 8;
  }
  *(_QWORD *)(a1 + 272) = v5;
  *(_QWORD *)(a1 + 320) = v5 + 40;
  *(_QWORD *)(a2 + 272) = v6;
  if ( *(_DWORD *)(a2 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 288));
  }
  *(_QWORD *)a1 = &wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  return a1;
}
