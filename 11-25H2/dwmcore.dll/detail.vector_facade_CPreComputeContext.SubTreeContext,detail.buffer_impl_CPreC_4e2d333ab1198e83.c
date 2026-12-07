/*
 * XREFs of ?pop_back@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@_J@Z
 *     ??1CBspPreComputeHelper@@QEAA@XZ
 *     ??4SubTreeContext@CPreComputeContext@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::pop_back(
        __int64 *a1)
{
  __int64 v1; // r9
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  __int64 v5; // r10
  CBspPreComputeHelper *v6; // rsi
  CBspPreComputeHelper *v7; // rbx
  __int64 v8; // rdi
  CBspPreComputeHelper *v9; // rbx
  void *v10; // rdi
  void *v11; // rdi
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  v3 = 0x2E8BA2E8BA2E8BA3LL * ((a1[1] - *a1 - 352) >> 5);
  v4 = 0x2E8BA2E8BA2E8BA3LL * ((a1[1] - *a1) >> 5);
  v5 = v3 + 1;
  if ( v3 + 1 > v4 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x1801B9EF9LL);
  }
  v6 = (CBspPreComputeHelper *)(v1 + 32 * ((a1[1] - *a1) >> 5));
  if ( v5 != v4 )
  {
    if ( v3 && (!v1 || v3 < 0 || v4 < v3) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    v15[2] = 0x2E8BA2E8BA2E8BA3LL * ((a1[1] - *a1 - 352) >> 5);
    v15[0] = v1;
    v7 = (CBspPreComputeHelper *)(v1 + 352 * v5);
    v15[1] = v4;
    v8 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *> &,__int64>(
           v15,
           0x2E8BA2E8BA2E8BA3LL * ((v6 - v7) >> 5))
       - (_QWORD)v7;
    while ( v7 != v6 )
    {
      CPreComputeContext::SubTreeContext::operator=((__int64)v7 + v8, (__int64)v7);
      v7 = (CBspPreComputeHelper *)((char *)v7 + 352);
    }
  }
  v9 = (CBspPreComputeHelper *)((char *)v6 - 352);
  do
  {
    v10 = (void *)*((_QWORD *)v9 + 37);
    if ( v10 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    v11 = (void *)*((_QWORD *)v9 + 34);
    if ( v11 )
    {
      v14 = GetProcessHeap();
      HeapFree(v14, 0, v11);
    }
    CBspPreComputeHelper::~CBspPreComputeHelper(v9);
    v9 = (CBspPreComputeHelper *)((char *)v9 + 352);
  }
  while ( v9 != v6 );
  result = a1[1] - 352;
  a1[1] = result;
  return result;
}
