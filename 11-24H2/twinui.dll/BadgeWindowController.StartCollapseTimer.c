/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&___lambda_1512901166db3f4f3570d462d137268a__&_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rbx
  volatile int *v3; // rdx
  __int64 v4; // rdi
  DWORD TickCount; // r14d
  volatile int *v6; // rdx
  unsigned int v7; // edi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  int v11; // edi
  volatile int *v12; // rdx
  volatile signed __int32 *v14; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  __int64 v16; // [rsp+40h] [rbp-19h] BYREF
  BadgeWindowController *v17; // [rsp+48h] [rbp-11h] BYREF
  BadgeWindowController *v18; // [rsp+50h] [rbp-9h] BYREF
  __int128 v19; // [rsp+58h] [rbp-1h]
  __int64 v20; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  DWORD v22; // [rsp+78h] [rbp+1Fh]
  __int128 v23; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v23);
  v2 = *((_QWORD *)this + 3);
  v16 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v17 = this;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v17, v3);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v4 = *((_QWORD *)this + 50);
  v15 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  if ( this != (BadgeWindowController *)-416LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  }
  TickCount = GetTickCount();
  v18 = this;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v18, v6);
  v19 = v23;
  v20 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  v21 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  v22 = TickCount;
  v7 = *((_DWORD *)this + 14);
  v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a______lambda_1512901166db3f4f3570d462d137268a____(
         &v14,
         (__int64)&v18);
  v9 = (__int64)*v8;
  *v8 = 0LL;
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
  }
  v11 = SHTaskPoolQueueTask(2LL, 258LL, v7, 5000LL, v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 15) = TickCount;
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      843LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
    (__int64)this,
    v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v11;
}
