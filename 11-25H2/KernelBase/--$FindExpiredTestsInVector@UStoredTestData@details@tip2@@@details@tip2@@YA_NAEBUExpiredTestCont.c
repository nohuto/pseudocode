/*
 * XREFs of ??$FindExpiredTestsInVector@UStoredTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180125E9C
 * Callers:
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180175F48 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 * Callees:
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x180106A5C (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x18010ABDC (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall tip2::details::FindExpiredTestsInVector<tip2::details::StoredTestData>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  char v6; // si
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r11
  __m128i v10; // xmm1
  __int64 v11; // rdx
  int v12; // eax
  _BYTE v14[20]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *a2;
  v6 = 0;
  v7 = (__int64)&(*a2)[(_QWORD)a2[2]];
  while ( v3 != (__int64 *)v7 )
  {
    v8 = *v3;
    if ( (*(_DWORD *)(*v3 + 60) & 0x100) == 0 && !*(_BYTE *)(v8 + 5) )
    {
      *(_DWORD *)(v8 + 64) += *(_DWORD *)(a1 + 28);
      if ( tip2::details::IsTestTimedOut(a1, *(_QWORD *)(*v3 + 32), *(_DWORD *)(*v3 + 40), *(_DWORD *)(*v3 + 64)) )
      {
        v10 = *(__m128i *)(v9 + 12);
        v11 = *(_QWORD *)(a3 + 8);
        v12 = *(_DWORD *)(v9 + 8);
        *(__m128i *)&v14[4] = v10;
        *(_DWORD *)v14 = v12;
        if ( v11 == *(_QWORD *)(a3 + 16) )
        {
          std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
            a3,
            (_BYTE *)v11,
            (__int64)v14);
        }
        else
        {
          *(_OWORD *)v11 = *(_OWORD *)v14;
          *(_DWORD *)(v11 + 16) = _mm_cvtsi128_si32(_mm_srli_si128(v10, 12));
          *(_QWORD *)(a3 + 8) += 20LL;
        }
      }
      else
      {
        v6 = 1;
      }
    }
    ++v3;
  }
  return v6;
}
