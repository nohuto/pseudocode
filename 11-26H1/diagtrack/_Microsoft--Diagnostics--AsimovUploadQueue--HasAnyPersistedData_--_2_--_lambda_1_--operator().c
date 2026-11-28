/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData_::_2_::_lambda_1_::operator() @ 0x180180000
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18017FFF0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovUploadQueue--HasAnyPersistedData_--_2_--.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData_::_2_::_lambda_1_::operator()(
        unsigned __int16 *a1,
        _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v8; // [rsp+48h] [rbp+10h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v5 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v8) = 1;
    HIBYTE(v8) = *((_BYTE *)a1 + 2);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a2[14] + 80LL))(a2[14], *a1, v8) )
    {
      **((_BYTE **)a1 + 1) = 1;
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x345,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  _Mtx_unlock(v4);
  return v5;
}
