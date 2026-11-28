/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty_::_2_::_lambda_1_::operator() @ 0x1801803A0
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180180390 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovUploadQueue--AreAllPreCompressBuffersEmp.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty_::_2_::_lambda_1_::operator()(
        __int64 a1,
        _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v6 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v5) = *(_BYTE *)a1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a2[14] + 88LL))(a2[14], v5) )
    {
      **(_BYTE **)(a1 + 8) = 0;
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31E,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  _Mtx_unlock(v4);
  return v6;
}
