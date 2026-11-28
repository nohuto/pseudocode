/*
 * XREFs of ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAXQEBD_K@Z @ 0x180174A48
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800E80BC (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void *__fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::_Construct<1,char const *>(
        __int64 a1,
        const void *a2,
        size_t a3)
{
  __int64 v3; // rsi
  void *result; // rax
  _BYTE *FastFailOnErr; // rax
  _BYTE *v9; // rbx

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
  if ( a3 > 0xF )
  {
    if ( (a3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v3 = a3 | 0xF;
      if ( (a3 | 0xF) < 0x16 )
        v3 = 22LL;
    }
    FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(v3 + 1);
    *(_QWORD *)a1 = FastFailOnErr;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v3;
    v9 = FastFailOnErr;
    result = memcpy_0(FastFailOnErr, a2, a3);
    v9[a3] = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = 15LL;
    result = memcpy_0((void *)a1, a2, a3);
    *(_BYTE *)(a3 + a1) = 0;
  }
  return result;
}
