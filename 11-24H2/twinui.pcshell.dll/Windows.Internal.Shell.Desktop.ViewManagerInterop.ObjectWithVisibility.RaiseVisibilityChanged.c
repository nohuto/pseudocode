/*
 * XREFs of ?RaiseVisibilityChanged@ObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@IEAAJE@Z
 * Callers:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_de7a847248f7e9ff51c83bca1460305a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_de7a847248f7e9ff51c83bca1460305a_@@@Z
 *     ??0VisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@QEAA@E@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVisibilityChangedEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility::RaiseVisibilityChanged(
        Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *this,
        char a2)
{
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v4; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  unsigned int v9; // ebp
  volatile signed __int32 **v10; // rax
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rcx
  int v13; // ebp
  Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *v15; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *v16; // [rsp+38h] [rbp-20h] BYREF
  Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v19; // [rsp+70h] [rbp+18h] BYREF

  v4 = (Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs *)operator new(
                                                                                              72LL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = Windows::Internal::Shell::Desktop::ViewManagerInterop::VisibilityChangedEventArgs::VisibilityChangedEventArgs(
               v4,
               a2)) != 0LL )
  {
    if ( this )
    {
      (*(void (__fastcall **)(Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *))(*(_QWORD *)this + 8LL))(this);
    }
    v15 = this;
    v16 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v17 = v5;
    v7 = *((_QWORD *)v5 + 7);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 7, v7 + 1, v7);
        if ( v8 != v7 )
        {
          continue;
        }
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), v6);
LABEL_9:
    v9 = *((_DWORD *)this + 10);
    v10 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de7a847248f7e9ff51c83bca1460305a_>,_lambda_de7a847248f7e9ff51c83bca1460305a_>(
            &v19,
            &v15);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
    }
    v13 = SHTaskPoolQueueTask(3LL, 2LL, v9, 0LL, v11, 0LL);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v17 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IVisibilityChangedEventArgs,Microsoft::WRL::FtmBase>::Release((__int64)v17);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
        (const char *)(unsigned int)v13);
    }
    (*(void (__fastcall **)(Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility *))(*(_QWORD *)this + 16LL))(this);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IVisibilityChangedEventArgs,Microsoft::WRL::FtmBase>::Release((__int64)v5);
    return (unsigned int)v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\ShellObjectHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
