/*
 * XREFs of ??$DoInvokeVoid@V?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@EventSource@Platform@@AEAAXPEAUEventLock@Details@1@V_lambda_0185f2fcaf29182e01e5e20f55c595fb_@@@Z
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

// Hidden C++ exception states: #wind=3
void __fastcall Platform::EventSource::DoInvokeVoid<Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,_lambda_0185f2fcaf29182e01e5e20f55c595fb_>(
        __int64 *a1,
        RTL_SRWLOCK *a2,
        __int64 a3)
{
  __int64 v3; // r14
  CWin32ApplicationView *TargetArray; // rsi
  unsigned int TargetArraySize; // r15d
  unsigned int i; // ebx
  CWin32ApplicationView *TargetArrayEvent; // rdi
  __int64 v10; // r8
  CWin32ApplicationView *v11; // rdx
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h] BYREF
  CWin32ApplicationView *v16; // [rsp+30h] [rbp-58h]
  CWin32ApplicationView *v17; // [rsp+38h] [rbp-50h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-40h] BYREF
  _OWORD v20[3]; // [rsp+50h] [rbp-38h] BYREF

  v3 = a3;
  v16 = 0LL;
  v20[0] = 0LL;
  _Platform_AcquireSRWLockShared(a2);
  TargetArray = (CWin32ApplicationView *)Platform::Details::EventSourceGetTargetArray(*a1, (__int64)v20);
  _Platform_ReleaseSRWLockShared(a2);
  v16 = TargetArray;
  if ( TargetArray )
  {
    TargetArraySize = Platform::Details::EventSourceGetTargetArraySize((__int64)TargetArray);
    v13 = TargetArraySize;
    for ( i = 0; i < TargetArraySize; ++i )
    {
      v15 = 0LL;
      try
      {
        v17 = 0LL;
        TargetArrayEvent = (CWin32ApplicationView *)Platform::Details::EventSourceGetTargetArrayEvent(
                                                      (__int64)TargetArray,
                                                      i,
                                                      (__int64)&_uuidof__AV__VectorChangedEventHandler_PE_AAUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal___Collections_Foundation_Windows__,
                                                      (__int64)&v15);
        v17 = TargetArrayEvent;
        v10 = *(_QWORD *)(v3 + 8);
        v11 = *(CWin32ApplicationView **)v3;
        if ( *(void ***)TargetArrayEvent == &Windows::Foundation::Collections::VectorChangedEventHandler<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>::`vftable'{for `__abi_IUnknown'} )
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
      catch ( Platform::Exception *v19 )
      {
        if ( *(_DWORD *)(v19 + 64) != -2147023174
          && *(_DWORD *)(v19 + 64) != -2147417848
          && *(_DWORD *)(v19 + 64) != -1996357631 )
        {
          v18 = __abi_winrt_ptr_ctor(v19);
          throw (Platform::Exception **)&v18;
        }
        Platform::Details::EventSourceRemove((__int64)a1, (__int64)a2, v15);
        v3 = a3;
        TargetArray = v16;
        TargetArraySize = v13;
        continue;
      }
    }
  }
  __abi_winrt_ptr_dtor(TargetArray);
  _lambda_fa30a613036bcec23797998bf71b5136_::~_lambda_fa30a613036bcec23797998bf71b5136_((CWin32ApplicationView **)v3);
}
