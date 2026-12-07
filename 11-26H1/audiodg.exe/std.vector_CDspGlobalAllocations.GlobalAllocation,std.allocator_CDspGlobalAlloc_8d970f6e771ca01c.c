/*
 * XREFs of ?erase@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callees:
 *     ??$?4UIWeakReference@@Uerr_exception_policy@wil@@X@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@1@@Z
 *     ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 */

__int64 *__fastcall std::vector<CDspGlobalAllocations::GlobalAllocation>::erase(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // r15
  __int64 v9; // rsi

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        *(_DWORD *)v9 = *(_DWORD *)v4;
        wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=<IWeakReference,wil::err_exception_policy,void>(
          (__int64 *)(v9 + 8),
          (__int64 *)(v4 + 8));
        v9 += 16LL;
        v4 += 16LL;
      }
      while ( v4 != v8 );
    }
    std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(v9, *(_QWORD *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v9;
  }
  *a2 = a3;
  return a2;
}
