/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 * Callers:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?HandlePresentationReadinessChange@UwpWindowWrapperBase@@UEAAX_K@Z
 *     ?OnSetWindowInternal@UwpWindowWrapper@@AEAAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 *     ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_774bfa34314c79ae2272b980e777e42b_____lambda_774bfa34314c79ae2272b980e777e42b___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9378343b320afa124df06e8933a6190f___
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(
        __int64 a1,
        char *a2)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  unsigned int v8; // esi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rcx
  int v12; // esi
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *(_QWORD *)(a1 + 8);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 280) + 232LL))(*(_QWORD *)(v3 + 280));
  if ( v2 )
  {
    if ( !*(_BYTE *)(v3 + 176) )
    {
      *(_BYTE *)(v3 + 176) = 1;
      v17 = (volatile signed __int32 *)*(int *)(v3 + 296);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_9378343b320afa124df06e8933a6190f___(
             v5,
             v4,
             *(_DWORD *)(v3 + 544),
             &v17);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2801LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  v7 = (v3 + 48) & -(__int64)(v3 != 0);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))((v3 + 48) & -(__int64)(v3 != 0));
  }
  v13 = v3;
  v14 = (v3 + 48) & -(__int64)(v3 != 0);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))((v3 + 48) & -(__int64)(v3 != 0));
  }
  v15 = v2;
  v8 = *(_DWORD *)(v3 + 544);
  v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_774bfa34314c79ae2272b980e777e42b_____lambda_774bfa34314c79ae2272b980e777e42b___(
         &v17,
         (__int64)&v13);
  v10 = (__int64)*v9;
  *v9 = 0LL;
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
  }
  v12 = SHTaskPoolQueueTask(3LL, 2LL, v8, 0LL, v10, 0LL);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2812LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
