/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_f6c94a870d387bf1dfe4d2703a53e016___
 * Callers:
 *     ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@HP8CPinnedList@@EAAJW41@H@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@H@Z1H@Z
 * Callees:
 *     ??R_lambda_f6c94a870d387bf1dfe4d2703a53e016_@@QEBA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_70034036bb6e4a37aea5265b559eef93_____lambda_70034036bb6e4a37aea5265b559eef93___
 */

_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_f6c94a870d387bf1dfe4d2703a53e016___(__int128 *a1)
{
  HRESULT ApartmentType; // eax
  DWORD CurrentThreadId; // edi
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-19h]
  int v10; // [rsp+20h] [rbp-19h]
  __int128 v11; // [rsp+30h] [rbp-9h] BYREF
  __int128 *v12; // [rsp+40h] [rbp+7h] BYREF
  __int128 v13; // [rsp+48h] [rbp+Fh]
  __int128 v14; // [rsp+58h] [rbp+1Fh]
  APTTYPE pAptType; // [rsp+68h] [rbp+2Fh] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+6Ch] [rbp+33h] BYREF
  __int128 v17; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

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
    return _lambda_f6c94a870d387bf1dfe4d2703a53e016_::operator()((__int64)a1);
  }
  v17 = 0LL;
  __ExceptionPtrCreate(&v17);
  v12 = &v17;
  v13 = *a1;
  v14 = a1[1];
  CurrentThreadId = GetCurrentThreadId();
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_70034036bb6e4a37aea5265b559eef93_____lambda_70034036bb6e4a37aea5265b559eef93___(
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
  if ( __ExceptionPtrToBool(&v17) )
  {
    v11 = 0LL;
    __ExceptionPtrCopy((__int64)&v11, (__int64)&v17);
    std::rethrow_exception(&v11);
  }
  return (_DWORD *)__ExceptionPtrDestroy((__int64)&v17);
}
