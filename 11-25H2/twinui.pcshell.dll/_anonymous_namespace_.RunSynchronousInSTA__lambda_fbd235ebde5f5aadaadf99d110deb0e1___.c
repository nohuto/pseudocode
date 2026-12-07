/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_fbd235ebde5f5aadaadf99d110deb0e1___
 * Callers:
 *     ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@HP8CPinnedList@@EAAJW41@H@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@H@Z1H@Z
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??R_lambda_fbd235ebde5f5aadaadf99d110deb0e1_@@QEBA@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0f1d7fcd63e28b3e341af6f2a1f34b80___
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_fbd235ebde5f5aadaadf99d110deb0e1___(__int128 *a1)
{
  HRESULT ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  int v10[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-48h]
  __int128 v13; // [rsp+48h] [rbp-38h]
  APTTYPE pAptType; // [rsp+58h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+5Ch] [rbp-24h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = retaddr;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v16 = 0LL;
    __ExceptionPtrCreate(&v16);
    v11 = &v16;
    v12 = *a1;
    v13 = a1[1];
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_0f1d7fcd63e28b3e341af6f2a1f34b80___(
           v6,
           v5,
           CurrentThreadId,
           (__int64)&v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        173LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v10[0]);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v16) )
    {
      return (_DWORD *)__ExceptionPtrDestroy((__int64)&v16);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)v10, (const struct std::exception_ptr *)&v16);
    std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      153LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v10[0]);
  }
  return _lambda_fbd235ebde5f5aadaadf99d110deb0e1_::operator()((__int64)a1);
}
