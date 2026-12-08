/*
 * XREFs of ??$construct@UGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$_Default_allocator_traits@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@SAXAEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@1@QEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@AEAAPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU23@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$emplace_back@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAAAEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$com_weak_query_failfast@AEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@AEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@0@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<CDspGlobalAllocations::GlobalAllocation>>::construct<CDspGlobalAllocations::GlobalAllocation,unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *),
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  *(_DWORD *)a2 = *a3;
  v10 = wil::com_weak_query_failfast<wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(&v13, a4);
  v11 = *v10;
  *v10 = 0LL;
  *(_QWORD *)(a2 + 8) = v11;
  return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v13);
}
