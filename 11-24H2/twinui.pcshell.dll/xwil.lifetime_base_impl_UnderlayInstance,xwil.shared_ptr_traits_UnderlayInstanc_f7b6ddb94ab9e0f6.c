/*
 * XREFs of ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXXZ
 * Callers:
 *     ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@A@EAAXXZ
 *     ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@HI@EAAXXZ
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::Reset(__int64 a1)
{
  void *v2; // rdx
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx
  unsigned int v6; // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9[5]; // [rsp+50h] [rbp-28h] BYREF
  RTL_SRWLOCK *v10; // [rsp+80h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)(a1 - 176));
  if ( *(_DWORD *)(a1 - 168) )
  {
    v6 = 0;
    v7 = 0LL;
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Reset() can only be called in Shutdown state");
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 0x8000000D, v9, &v6);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(a1 - 80);
  *(_BYTE *)(a1 - 88) = 0;
  wil::details::ResetEvent(*(wil::details **)(a1 - 136), v2);
  wil::details::ResetEvent(*(wil::details **)(a1 - 128), v3);
  wil::details::ResetEvent(*(wil::details **)(a1 - 120), v4);
  wil::details::ResetEvent(*(wil::details **)(a1 - 112), v5);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
}
