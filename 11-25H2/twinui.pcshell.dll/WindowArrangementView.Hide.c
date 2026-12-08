/*
 * XREFs of ?Hide@WindowArrangementView@@UEAAX_N@Z
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     wil::details::ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___::_ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae___::Run
 * Callees:
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?InternalAddRef@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae_____lambda_5edf705d134c8accffeb71d7188806ae___
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowArrangementView::Hide(WindowArrangementView *this, volatile int *a2)
{
  __int64 *v3; // rsi
  volatile int *v4; // r8
  volatile int *v5; // rdx
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  int v10; // esi
  char v11; // bl
  int v12; // eax
  volatile int *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  volatile int *v15; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+38h] BYREF

  v3 = (__int64 *)((char *)this + 104);
  if ( (_BYTE)a2 )
  {
    if ( !*v3 )
    {
      v13[0] = (volatile int *)((char *)this - 24);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)v13, a2);
      v15 = v4;
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v15, v5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
      v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae_____lambda_5edf705d134c8accffeb71d7188806ae___(
             &v16,
             (volatile signed __int32 *)&v15);
      v7 = (__int64)*v6;
      *v6 = 0LL;
      v8 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      v10 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, 166LL, v7, (__int64)v3);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( v10 >= 0 )
      {
        v11 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          321LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v10);
        v11 = 1;
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v15);
      if ( v11 )
      {
        WindowArrangementView::Hide(this, 0LL);
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(v13);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 13);
    SmartCookie::Unregister((WindowArrangementView *)((char *)this + 136));
    v15 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
            (__int64 *)&v15);
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v15 + 64LL))(v15);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        334LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
}
