/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip2@@$$QEAU234@@Z @ 0x18012AD60 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@Z @ 0x180175F24 (--$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
        char *a1,
        _BYTE *a2,
        __int64 a3)
{
  _BYTE *v3; // r15
  __int64 v5; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *FastFailOnErr; // rdi
  char *v13; // r8
  char *v14; // r15
  _BYTE *v15; // rdx
  _BYTE *v16; // rcx
  void *v17; // rdx
  _BYTE *v18; // rcx
  char *v19; // rdx
  UINT v21; // eax
  _QWORD v22[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v23; // [rsp+38h] [rbp-60h]
  char *v24; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *(_BYTE **)a1;
  v5 = 0xCCCCCCCCCCCCCCCLL;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 2);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength(a1);
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v3) >> 2);
  if ( v9 <= 0xCCCCCCCCCCCCCCCLL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
      v11 = v10;
    if ( v11 > 0xCCCCCCCCCCCCCCCLL )
    {
      v21 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2A,
        (int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v21,
        v22[0]);
    }
    v5 = v11;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(20 * v5);
  v22[0] = a1;
  v22[2] = v5;
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[20 * ((a2 - v3) / 20)];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_DWORD *)v14 + 4) = *(_DWORD *)(a3 + 16);
  v15 = (_BYTE *)*((_QWORD *)a1 + 1);
  v16 = *(_BYTE **)a1;
  v24 = v14 + 20;
  v23 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
      v16,
      a2,
      FastFailOnErr);
    v15 = (_BYTE *)*((_QWORD *)a1 + 1);
    v13 = v14 + 20;
    v16 = a2;
    v23 = FastFailOnErr;
  }
  std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
    v16,
    v15,
    v13);
  v18 = *(_BYTE **)a1;
  v22[1] = 0LL;
  if ( v18 )
    tip2::details_abi::RtlFreeFastFailOnErr(v18, v17);
  *(_QWORD *)a1 = FastFailOnErr;
  v19 = &FastFailOnErr[20 * v8];
  *((_QWORD *)a1 + 1) = v19;
  *((_QWORD *)a1 + 2) = &FastFailOnErr[20 * v5];
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v22,
    v19);
  return v14;
}
