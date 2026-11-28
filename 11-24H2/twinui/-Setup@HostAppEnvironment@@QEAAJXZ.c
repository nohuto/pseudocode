/*
 * XREFs of ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18039E5D4
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18039C070 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039D394 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C333C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x18010DAD8 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??0?$_Node_handle@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@2@U_Node_handle_map_base@2@Uhstring@winrt@@U56@@std@@AEAA@QEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBV?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@1@@Z @ 0x180320348 (--0-$_Node_handle@U-$_Tree_node@U-$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@V-$allocator@U-$.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf_____lambda_46c2733e2687afde5245bd084a2f7edf___ @ 0x18039DB84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_46c2733e2687a.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e_____lambda_7b0b85b4ff8a2c75a053dae0df721d9e___ @ 0x18039DC9C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7b0b85b4ff8a2.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef_____lambda_deee8152b7769f5e304c76a887ad1fef___ @ 0x18039DD28 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deee8152b7769.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79167012f6bb63a8b56fec35516e3d86___ @ 0x18039DDB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_79167012f6bb63a8b56fec35516e3d86___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostAppEnvironment::Setup(HostAppEnvironment *this)
{
  HANDLE MutexW; // rbx
  HANDLE EventW; // rax
  const char *v4; // r9
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rcx
  DWORD v13; // eax
  volatile signed __int32 **v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rcx
  DWORD v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp+20h] BYREF
  HostAppEnvironment *v22; // [rsp+58h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 32) )
  {
    MutexW = CreateMutexW(0LL, 1, L"Global\\Windows.User.OOBE");
    if ( MutexW != *((HANDLE *)this + 1) )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
      *((_QWORD *)this + 1) = MutexW;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
      (__int64)this + 16,
      (__int64)EventW);
    if ( !*((_QWORD *)this + 3) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7A,
               (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v4);
    v22 = this;
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46c2733e2687afde5245bd084a2f7edf_____lambda_46c2733e2687afde5245bd084a2f7edf___(
           &v21,
           &v22);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
    if ( v7 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    v22 = this;
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deee8152b7769f5e304c76a887ad1fef_____lambda_deee8152b7769f5e304c76a887ad1fef___(
            &v21,
            &v22);
    v11 = *v10;
    *v10 = 0LL;
    v12 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
    }
    v13 = GetCurrentThreadId();
    SHTaskPoolQueueTask(0LL, 0LL, v13);
    if ( v11 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    v22 = this;
    v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e_____lambda_7b0b85b4ff8a2c75a053dae0df721d9e___(
            &v21,
            &v22);
    v15 = *v14;
    *v14 = 0LL;
    v16 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v16);
    }
    v17 = GetCurrentThreadId();
    SHTaskPoolQueueTask(0LL, 0LL, v17);
    if ( v15 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !*((_BYTE *)this + 34) )
    {
      v18 = std::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>(
              &v21,
              (__int64)this);
      Windows::Internal::ComTaskPool::QueueTask__lambda_79167012f6bb63a8b56fec35516e3d86___(v19, v18);
    }
    *((_BYTE *)this + 32) = 1;
  }
  return 0LL;
}
