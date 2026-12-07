/*
 * XREFs of ??$DoInvokeVoid@VBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@V_lambda_fa30a613036bcec23797998bf71b5136_@@@EventSource@Platform@@AEAAXPEAUEventLock@Details@1@V_lambda_fa30a613036bcec23797998bf71b5136_@@@Z
 * Callers:
 *     ?Notify@?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@AE$AAAXW4CollectionChange@2Foundation@Windows@@I@Z
 * Callees:
 *     ??1_lambda_fa30a613036bcec23797998bf71b5136_@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     __Platform_AcquireSRWLockShared
 *     __Platform_ReleaseSRWLockShared
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Platform::EventSource::DoInvokeVoid<Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler,_lambda_fa30a613036bcec23797998bf71b5136_>(
        __int64 *a1,
        RTL_SRWLOCK *a2,
        __int64 a3)
{
  CWin32ApplicationView *TargetArray; // rsi
  unsigned int TargetArraySize; // r15d
  unsigned int i; // ebx
  CWin32ApplicationView *TargetArrayEvent; // rdi
  __int64 v10; // r8
  CWin32ApplicationView *v11; // rdx
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  CWin32ApplicationView *v14; // [rsp+30h] [rbp-58h]
  CWin32ApplicationView *v15; // [rsp+38h] [rbp-50h]
  _OWORD v16[3]; // [rsp+50h] [rbp-38h] BYREF

  v14 = 0LL;
  v16[0] = 0LL;
  _Platform_AcquireSRWLockShared(a2);
  TargetArray = (CWin32ApplicationView *)Platform::Details::EventSourceGetTargetArray(*a1, (__int64)v16);
  _Platform_ReleaseSRWLockShared(a2);
  v14 = TargetArray;
  if ( TargetArray )
  {
    TargetArraySize = Platform::Details::EventSourceGetTargetArraySize((__int64)TargetArray);
    for ( i = 0; i < TargetArraySize; ++i )
    {
      v13 = 0LL;
      v15 = 0LL;
      TargetArrayEvent = (CWin32ApplicationView *)Platform::Details::EventSourceGetTargetArrayEvent(
                                                    (__int64)TargetArray,
                                                    i,
                                                    (__int64)&_uuidof__AU__abi_IDelegate_BindableVectorChangedEventHandler_Interop_Xaml_UI_Windows__,
                                                    (__int64)&v13);
      v15 = TargetArrayEvent;
      v10 = *(_QWORD *)(a3 + 8);
      v11 = *(CWin32ApplicationView **)a3;
      if ( *(void ***)TargetArrayEvent == &Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler::`vftable'{for `__abi_IUnknown'} )
      {
        (*(void (__fastcall **)(_QWORD, CWin32ApplicationView *, __int64))(**((_QWORD **)TargetArrayEvent + 37) + 8LL))(
          *((_QWORD *)TargetArrayEvent + 37),
          v11,
          v10);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *, __int64))(*(_QWORD *)TargetArrayEvent + 24LL))(
                TargetArrayEvent,
                v11,
                v10);
        __abi_ThrowIfFailed(v12);
      }
      __abi_winrt_ptr_dtor(TargetArrayEvent);
    }
  }
  __abi_winrt_ptr_dtor(TargetArray);
  _lambda_fa30a613036bcec23797998bf71b5136_::~_lambda_fa30a613036bcec23797998bf71b5136_((CWin32ApplicationView **)a3);
}
