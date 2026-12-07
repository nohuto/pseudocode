/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_05fd01e57afab8ca236caf51745098fd___
 * Callers:
 *     ??$ApplyTaskbarLayout@$$VP8CPinnedList@@EAAJXZ@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJXZ@Z
 * Callees:
 *     ??R_lambda_05fd01e57afab8ca236caf51745098fd_@@QEBA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_087ca7382e4187986ffc83e9fc8a6607_____lambda_087ca7382e4187986ffc83e9fc8a6607___
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_05fd01e57afab8ca236caf51745098fd___(_QWORD *a1)
{
  HRESULT ApartmentType; // eax
  DWORD CurrentThreadId; // edi
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-60h]
  int v10; // [rsp+20h] [rbp-60h]
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 *v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-38h]
  APTTYPE pAptType; // [rsp+58h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+5Ch] [rbp-24h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      153LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v9);
  }
  if ( pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
  {
    return _lambda_05fd01e57afab8ca236caf51745098fd_::operator()(a1);
  }
  v16 = 0LL;
  __ExceptionPtrCreate(&v16);
  v12 = &v16;
  v13 = *(_OWORD *)a1;
  CurrentThreadId = GetCurrentThreadId();
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_087ca7382e4187986ffc83e9fc8a6607_____lambda_087ca7382e4187986ffc83e9fc8a6607___(
         (volatile signed __int32 **)&v11,
         (__int64)&v12);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = (volatile signed __int32 *)v11;
  if ( (_QWORD)v11 )
  {
    *(_QWORD *)&v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v6);
  }
  v7 = SHTaskPoolQueueTask(1LL, 32LL, CurrentThreadId, 0LL, v5, 0LL);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      173LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v7,
      v10);
  }
  if ( __ExceptionPtrToBool(&v16) )
  {
    v11 = 0LL;
    __ExceptionPtrCopy((__int64)&v11, (__int64)&v16);
    std::rethrow_exception(&v11);
  }
  return (_DWORD *)__ExceptionPtrDestroy((__int64)&v16);
}
