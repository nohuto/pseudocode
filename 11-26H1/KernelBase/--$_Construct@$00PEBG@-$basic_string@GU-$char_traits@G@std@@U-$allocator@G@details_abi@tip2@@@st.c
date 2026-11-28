/*
 * XREFs of ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x180174AE8
 * Callers:
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x180120040 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::_Construct<1,unsigned short const *>(
        __int64 a1,
        const void *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  char *FastFailOnErr; // rax
  size_t v11; // rbx
  char *v12; // rdi
  UINT v13; // eax
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v3 = 10LL;
      v9 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = wil::verify_hresult<long>(0x8000000B);
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x2A,
          (int)"mincore\\testinproduction\\lib\\tip_memory.h",
          (const char *)v13,
          v14);
      }
    }
    else
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(2 * v9);
    *(_QWORD *)(a1 + 16) = a3;
    v11 = 2 * a3;
    *(_QWORD *)a1 = FastFailOnErr;
    *(_QWORD *)(a1 + 24) = v3;
    v12 = FastFailOnErr;
    memcpy_0(FastFailOnErr, a2, v11);
    result = 0LL;
    *(_WORD *)&v12[v11] = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    v7 = 2 * a3;
    *(_QWORD *)(a1 + 24) = 7LL;
    memcpy_0((void *)a1, a2, 2 * a3);
    result = 0LL;
    *(_WORD *)(v7 + a1) = 0;
  }
  return result;
}
