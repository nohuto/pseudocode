/*
 * XREFs of ?OnApplicationStateChanged@InputAppLifecycleController@KeyboardHosting@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::OnApplicationStateChanged(
        __int64 a1,
        _WORD *a2,
        int a3)
{
  char v6; // r12
  __int64 v7; // rsi
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  void (*v11)(void); // rax
  unsigned int v12; // edi
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  unsigned int v16; // edi
  Microsoft::WRL::Details *v18; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::Details **v19; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21[4]; // [rsp+48h] [rbp-31h] BYREF
  int v22; // [rsp+68h] [rbp-11h]
  char v23; // [rsp+6Ch] [rbp-Dh]
  Microsoft::WRL::Details *v24; // [rsp+70h] [rbp-9h]
  __int64 v25; // [rsp+78h] [rbp-1h]
  _RTL_CRITICAL_SECTION v26; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = *(_BYTE *)(a1 + 493);
  v18 = 0LL;
  v19 = &v18;
  v7 = a1 - 8;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v19);
  v9 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(v7, (volatile signed __int64 **)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    std::wstring::wstring((char **)&v26, a2);
    std::wstring::wstring((__int64)v21, &v26);
    v22 = a3;
    v23 = v6;
    v24 = v18;
    if ( v18 )
    {
      v11 = *(void (**)(void))(*(_QWORD *)v18 + 8LL);
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v18,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v11();
      }
    }
    v25 = v7;
    v12 = *(_DWORD *)(a1 + 548);
    v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___(
            &v20,
            (__int64)v21);
    v14 = (__int64)*v13;
    *v13 = 0LL;
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
    }
    v16 = SHTaskPoolQueueTask(0LL, 2LL, v12, 0LL, v14, 0LL);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_(v21);
    std::wstring::_Tidy_deallocate((void **)&v26.DebugInfo);
    v10 = v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      599LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v10;
}
