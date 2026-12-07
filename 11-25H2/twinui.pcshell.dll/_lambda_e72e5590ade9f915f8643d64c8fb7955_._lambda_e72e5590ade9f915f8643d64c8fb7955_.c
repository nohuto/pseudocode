/*
 * XREFs of _lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_
 * Callers:
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_(
        __int64 a1,
        _DWORD *a2,
        _OWORD *a3,
        __int64 a4,
        Microsoft::WRL::Details **a5,
        _QWORD *a6,
        volatile signed __int32 **a7)
{
  Microsoft::WRL::Details *v8; // rcx
  void (*v9)(void); // rax

  *(_DWORD *)a1 = *a2;
  *(_OWORD *)(a1 + 4) = *a3;
  *(_BYTE *)(a1 + 24) = *(_BYTE *)a4;
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a4 + 1);
  *(_BYTE *)(a1 + 26) = *(_BYTE *)(a4 + 2);
  *(_BYTE *)(a1 + 27) = *(_BYTE *)(a4 + 3);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a4 + 4);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a4 + 8);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a4 + 12);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a4 + 16);
  std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>((void **)(a1 + 56), a4 + 32);
  v8 = *a5;
  *(_QWORD *)(a1 + 80) = *a5;
  if ( v8 )
  {
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 8LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v8,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v9();
    }
  }
  *(_QWORD *)(a1 + 88) = *a6;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 96,
    a7);
  *(_QWORD *)(a1 + 96) = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
  return a1;
}
