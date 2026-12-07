/*
 * XREFs of ??$_Emplace_reallocate@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAPEAUApoAllocation@CDspApo@@QEAU23@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspApo@@UEAAJIW4ContextBufferAllocationOptions@@IPEAPEAXPEAEPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?RuntimeClassInitialize@CDspApo@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IAEBU_GUID@@W4DspApoFlags@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@YAPEAUApoAllocation@CDspApo@@QEAU12@0PEAU12@AEAV?$allocator@UApoAllocation@CDspApo@@@0@@Z
 *     ??0ApoAllocation@CDspApo@@QEAA@IAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1_Reallocation_guard2@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAXQEAUApoAllocation@CDspApo@@_K1@Z
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<CDspApo::ApoAllocation>::_Emplace_reallocate<unsigned int const &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
        __int64 *a1,
        __int64 a2,
        int *a3,
        __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v7; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned __int64 size_of; // rax
  _QWORD *v12; // rdi
  int v13; // edx
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h]

  v4 = *a1;
  v7 = a1[1] - *a1;
  if ( v7 == -16 )
  {
    std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
  }
  v9 = (v7 >> 4) + 1;
  v10 = std::vector<CDspApo::ApoAllocation>::_Calculate_growth(a1, v9);
  size_of = std::_Get_size_of_n<16>(v10);
  v19[0] = a1;
  v19[2] = v10;
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = *a3;
  v14 = (__int64)v12 + ((a2 - v4) & 0xFFFFFFFFFFFFFFF0uLL);
  v21 = v14 + 16;
  CDspApo::ApoAllocation::ApoAllocation(v14, v13, a4);
  v15 = a1[1];
  v16 = (__int64)v12;
  v17 = *a1;
  v20 = (_QWORD *)v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<CDspApo::ApoAllocation *>(v17, a2, (__int64)v12);
    v15 = a1[1];
    v16 = v14 + 16;
    v17 = a2;
    v20 = v12;
  }
  std::_Uninitialized_move<CDspApo::ApoAllocation *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<CDspApo::ApoAllocation>::_Change_array((__int64)a1, (__int64)v12, v9, v10);
  std::vector<CDspGlobalAllocations::GlobalAllocation>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v19);
  return v14;
}
