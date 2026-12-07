/*
 * XREFs of ??$_Emplace_reallocate@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@AEAAPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU23@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ??$emplace_back@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAAAEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@YAPEAUApoAllocation@CDspApo@@QEAU12@0PEAU12@AEAV?$allocator@UApoAllocation@CDspApo@@@0@@Z
 *     ??$construct@UGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$_Default_allocator_traits@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@SAXAEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@1@QEAUGlobalAllocation@CDspGlobalAllocations@@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1_Reallocation_guard2@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<CDspGlobalAllocations::GlobalAllocation>::_Emplace_reallocate<unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  __int64 v7; // rsi
  __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v14; // rbp
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD v21[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-60h]

  v7 = a1[1] - *a1;
  if ( v7 == -16 )
  {
    std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Xlength();
  }
  v8 = a2 - *a1;
  v9 = (v7 >> 4) + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  v12 = 0xFFFFFFFFFFFFFFFLL;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v12 = v9;
    }
  }
  size_of = std::_Get_size_of_n<16>(v12);
  v14 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v15 = (__int64)v14 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  std::_Default_allocator_traits<std::allocator<CDspGlobalAllocations::GlobalAllocation>>::construct<CDspGlobalAllocations::GlobalAllocation,unsigned int &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
    v16,
    v15,
    a3,
    a4,
    (__int64)a1,
    (__int64)v14,
    v12,
    v15 + 16,
    v15 + 16);
  v22 = (_QWORD *)v15;
  v17 = a1[1];
  v18 = (__int64)v14;
  v19 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<CDspApo::ApoAllocation *>(v19, a2, (__int64)v14);
    v22 = v14;
    v18 = v15 + 16;
    v17 = a1[1];
    v19 = a2;
  }
  std::_Uninitialized_move<CDspApo::ApoAllocation *>(v19, v17, v18);
  v21[1] = 0LL;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(*a1, a1[1]);
    std::_Deallocate<16>((void *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[2 * v9];
  a1[2] = (__int64)&v14[2 * v12];
  std::vector<CDspGlobalAllocations::GlobalAllocation>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v21);
  return v15;
}
