/*
 * XREFs of ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___
 */

__int64 __fastcall OneShotTimer::Start(OneShotTimer *this, unsigned int a2, struct ITimerCallback *a3)
{
  __int64 *v3; // rdi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ITimerCallback *v14; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp+30h] BYREF
  struct ITimerCallback *v16; // [rsp+78h] [rbp+38h] BYREF

  v3 = (__int64 *)((char *)this + 16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  v16 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v14 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c82e80b7a6759365815fdf8a597352b8_____lambda_c82e80b7a6759365815fdf8a597352b8___(
         &v15,
         (volatile signed __int32 *)&v14);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v15;
  v12 = v7;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, a2, v7, (__int64)v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v10;
}
