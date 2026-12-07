/*
 * XREFs of ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     RoOriginateLanguageException_0
 */

IErrorInfo *__fastcall winrt::hresult_error::originate(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v7; // rbx
  IErrorInfo *result; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  IErrorInfo *pperrinfo; // [rsp+50h] [rbp+10h] BYREF

  RoOriginateLanguageException_0(a2, a3, 0LL);
  if ( winrt_throw_hresult_handler )
  {
    winrt_throw_hresult_handler(*a4, *((_QWORD *)a4 + 1), *((_QWORD *)a4 + 2), retaddr, a2);
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  v7 = (__int64 *)(a1 + 16);
  result = pperrinfo;
  if ( pperrinfo )
  {
    v12 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, __int64 *))pperrinfo->lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v12);
    v9 = v12;
    v11 = v12;
    v10 = v12;
    result = pperrinfo;
  }
  else
  {
    v11 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( v7 == &v11 )
  {
    if ( v10 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
      result = pperrinfo;
    }
  }
  else
  {
    if ( *v7 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)(a1 + 16));
      result = pperrinfo;
    }
    *v7 = v9;
  }
  if ( result )
  {
    return (IErrorInfo *)winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return result;
}
