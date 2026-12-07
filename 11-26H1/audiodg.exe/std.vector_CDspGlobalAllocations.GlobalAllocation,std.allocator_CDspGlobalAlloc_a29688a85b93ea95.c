/*
 * XREFs of ??$emplace_back@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAAAEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@AEAAPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU23@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$construct@UGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$_Default_allocator_traits@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@SAXAEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@1@QEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 */

__int64 __fastcall std::vector<CDspGlobalAllocations::GlobalAllocation>::emplace_back<unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
        __int64 *a1,
        _DWORD *a2,
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  __int64 v4; // rdx
  __int64 v6; // rcx

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    return std::vector<CDspGlobalAllocations::GlobalAllocation>::_Emplace_reallocate<unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
             a1,
             v4,
             a2,
             a3);
  }
  std::_Default_allocator_traits<std::allocator<CDspGlobalAllocations::GlobalAllocation>>::construct<CDspGlobalAllocations::GlobalAllocation,unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
    (__int64)a1,
    v4,
    a2,
    a3);
  v6 = a1[1];
  a1[1] = v6 + 16;
  return v6;
}
