/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1801753D0
 * Callers:
 *     ??$emplace_back@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAAEAUTestIdentifierAndProps@details@tip2@@$$QEAU234@@Z @ 0x180176078 (--$emplace_back@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@details@.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@Z @ 0x180175F80 (--$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U-$allocator@UTestIdentifierAndP.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip2::details::TestIdentifierAndProps>(
        char *a1,
        _BYTE *a2,
        __int128 *a3)
{
  _BYTE *v3; // r15
  __int64 v5; // rsi
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  char *FastFailOnErr; // rax
  __int128 v14; // xmm0
  char *v15; // rdi
  char *v16; // r8
  char *v17; // r15
  __int128 v18; // xmm1
  _BYTE *v19; // rdx
  _BYTE *v20; // rcx
  void *v21; // rdx
  _BYTE *v22; // rcx
  UINT v24; // eax
  _QWORD v25[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v26; // [rsp+38h] [rbp-60h]
  char *v27; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *(_BYTE **)a1;
  v5 = 0x492492492492492LL;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength(a1);
  v9 = v7 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v3) >> 3);
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v11 = (v10 >> 1) + v10;
    v12 = v9;
    if ( v11 >= v9 )
      v12 = v11;
    if ( v12 > 0x492492492492492LL )
    {
      v24 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2A,
        (int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v24,
        v25[0]);
    }
    v5 = v12;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(56 * v5);
  v14 = *a3;
  v15 = FastFailOnErr;
  v25[0] = a1;
  v25[2] = v5;
  v16 = FastFailOnErr;
  v17 = &FastFailOnErr[56 * ((a2 - v3) / 56)];
  v26 = v17;
  *(_OWORD *)v17 = v14;
  v18 = a3[1];
  v27 = v17 + 56;
  *((_OWORD *)v17 + 1) = v18;
  *((_OWORD *)v17 + 2) = a3[2];
  *((_QWORD *)v17 + 6) = *((_QWORD *)a3 + 6);
  v19 = (_BYTE *)*((_QWORD *)a1 + 1);
  v20 = *(_BYTE **)a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
      v20,
      a2,
      FastFailOnErr);
    v19 = (_BYTE *)*((_QWORD *)a1 + 1);
    v16 = v17 + 56;
    v20 = a2;
    v26 = v15;
  }
  std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
    v20,
    v19,
    v16);
  v22 = *(_BYTE **)a1;
  v25[1] = 0LL;
  if ( v22 )
    tip2::details_abi::RtlFreeFastFailOnErr(v22, v21);
  *(_QWORD *)a1 = v15;
  *((_QWORD *)a1 + 1) = &v15[56 * v9];
  *((_QWORD *)a1 + 2) = &v15[56 * v5];
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v25,
    v21);
  return v17;
}
