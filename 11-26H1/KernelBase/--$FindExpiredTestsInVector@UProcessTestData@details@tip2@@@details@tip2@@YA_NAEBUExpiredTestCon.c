/*
 * XREFs of ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18012ACC0
 * Callers:
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180178428 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1801099BC (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip2@@$$QEAU234@@Z @ 0x18012AD60 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 */

char __fastcall tip2::details::FindExpiredTestsInVector<tip2::details::ProcessTestData>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  char v3; // di
  __int64 *v4; // rbx
  __int64 v6; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r11
  __int128 v11; // xmm0
  int v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+24h] [rbp-44h]

  v3 = 0;
  v4 = *a2;
  v6 = (__int64)a2[2];
  v8 = (__int64)&(*a2)[v6];
  if ( v6 * 8 )
  {
    do
    {
      v9 = *v4;
      if ( (*(_DWORD *)(*v4 + 60) & 0x100) == 0 && !*(_BYTE *)(v9 + 5) )
      {
        *(_DWORD *)(v9 + 64) += *(_DWORD *)(a1 + 28);
        if ( tip2::details::IsTestTimedOut(
               (_QWORD *)a1,
               *(_QWORD *)(*v4 + 32),
               *(_DWORD *)(*v4 + 40),
               *(_DWORD *)(*v4 + 64)) )
        {
          v11 = *(_OWORD *)(v10 + 12);
          v13 = *(_DWORD *)(v10 + 8);
          v14 = v11;
          std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
            a3,
            &v13);
        }
        else
        {
          v3 = 1;
        }
      }
      ++v4;
    }
    while ( v4 != (__int64 *)v8 );
  }
  return v3;
}
