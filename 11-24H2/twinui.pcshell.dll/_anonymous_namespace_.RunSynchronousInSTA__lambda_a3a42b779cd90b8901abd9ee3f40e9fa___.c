/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___
 * Callers:
 *     ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@P8CPinnedList@@EAAJW41@@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@@Z1@Z
 * Callees:
 *     ??R_lambda_a3a42b779cd90b8901abd9ee3f40e9fa_@@QEBA@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9aae3329102520cd2f41a048f157d035___
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___(__int64 a1)
{
  HRESULT ApartmentType; // eax
  DWORD CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  _BYTE v8[24]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  APTTYPE pAptType; // [rsp+40h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+44h] [rbp-1Ch] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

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
      *(int *)v8);
  }
  if ( pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
  {
    return _lambda_a3a42b779cd90b8901abd9ee3f40e9fa_::operator()(a1);
  }
  v12 = 0LL;
  __ExceptionPtrCreate(&v12);
  *(_QWORD *)v8 = &v12;
  *(_OWORD *)&v8[8] = *(_OWORD *)a1;
  v9 = *(_QWORD *)(a1 + 16);
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_9aae3329102520cd2f41a048f157d035___(
         v5,
         v4,
         CurrentThreadId,
         v8);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      173LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v6,
      *(int *)v8);
  }
  if ( __ExceptionPtrToBool(&v12) )
  {
    *(_OWORD *)v8 = 0LL;
    __ExceptionPtrCopy((__int64)v8, (__int64)&v12);
    std::rethrow_exception(v8);
  }
  return (_DWORD *)__ExceptionPtrDestroy((__int64)&v12);
}
