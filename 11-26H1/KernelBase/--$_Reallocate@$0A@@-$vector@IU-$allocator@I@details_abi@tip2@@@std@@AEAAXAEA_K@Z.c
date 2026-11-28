/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175C34
 * Callers:
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x1801158C0 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z @ 0x18003EF6C (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z.c)
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_move@PEAIU?$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU?$allocator@I@details_abi@tip2@@@Z @ 0x1801296D0 (--$_Uninitialized_move@PEAIU-$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU-$allocator.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

void __fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocate<0>(
        void **a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  char *FastFailOnErr; // rax
  __int64 v6; // rdx
  char *v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  void *v10; // rdx
  UINT v11; // eax
  _QWORD v12[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned __int64)*a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    v11 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x2A,
      (int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v11,
      v12[0]);
  }
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(4 * *a2);
  v6 = (__int64)a1[1];
  v7 = FastFailOnErr;
  v12[2] = *a2;
  v8 = *a1;
  v12[0] = a1;
  std::_Uninitialized_move<unsigned int *,tip2::details_abi::allocator<unsigned int>>(v8, v6, FastFailOnErr);
  v9 = *a2;
  v12[1] = 0LL;
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Change_array((__int64)a1, v7, v4, v9);
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v12,
    v10);
}
