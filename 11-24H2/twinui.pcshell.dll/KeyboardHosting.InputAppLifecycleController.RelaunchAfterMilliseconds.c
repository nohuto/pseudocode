/*
 * XREFs of ?RelaunchAfterMilliseconds@InputAppLifecycleController@KeyboardHosting@@AEAAJI@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98_____lambda_676f17d1204e97ef4bccb8d314b44d98___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::RelaunchAfterMilliseconds(
        KeyboardHosting::InputAppLifecycleController *this,
        unsigned int a2)
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  void (*v7)(void); // rax
  unsigned int v8; // edi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // edi
  __int64 v14[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::Details *v17; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::Details **v18; // [rsp+88h] [rbp+38h] BYREF

  v17 = 0LL;
  v18 = &v17;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v18);
  v5 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(
         (__int64)this,
         (volatile signed __int64 **)v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v14[0] = (__int64)v17;
    if ( v17 )
    {
      v7 = *(void (**)(void))(*(_QWORD *)v17 + 8LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          v17,
          (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      }
      else
      {
        v7();
      }
    }
    v14[1] = (__int64)this;
    v15 = a2;
    v8 = *((_DWORD *)this + 139);
    v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98_____lambda_676f17d1204e97ef4bccb8d314b44d98___(
           (volatile signed __int32 **)&v18,
           (__int64)v14);
    v10 = (__int64)*v9;
    *v9 = 0LL;
    v11 = (volatile signed __int32 *)v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
    }
    v12 = SHTaskPoolQueueTask(0LL, 2LL, v8, a2, v10, 0LL);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        970LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v12);
    }
    v6 = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      940LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v6;
}
