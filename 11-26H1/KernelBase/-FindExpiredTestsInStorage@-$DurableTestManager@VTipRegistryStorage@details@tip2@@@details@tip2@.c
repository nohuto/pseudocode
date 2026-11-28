/*
 * XREFs of ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801096AC
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1801099BC (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@XZ @ 0x18012258C (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1801247CC (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1801247CC.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip2@@$$QEAU234@@Z @ 0x18012AD60 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rdx
  char *v7; // rbx
  char *v8; // rsi
  unsigned int v9; // edx
  struct _GUID v11; // xmm0
  struct _GUID v12; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+40h] [rbp-48h]
  char *v15; // [rsp+48h] [rbp-40h]

  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(a2);
  tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)(a1 + 32));
  v7 = (char *)P;
  v8 = v15;
  if ( P != v15 )
  {
    do
    {
      if ( *((_DWORD *)v7 + 6) )
      {
        v9 = *(_DWORD *)v7;
        v12 = *(struct _GUID *)(v7 + 4);
        tip2::details::TipRegistryStorage::Delete((tip2::details::TipRegistryStorage *)(a1 + 32), v9, &v12);
      }
      else if ( (unsigned __int8)tip2::details::IsTestTimedOut(a3, *((_QWORD *)v7 + 5), *((unsigned int *)v7 + 13), 0LL) )
      {
        v11 = *(struct _GUID *)v7;
        v13 = *((_DWORD *)v7 + 4);
        v12 = v11;
        std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
          a2,
          &v12);
      }
      v7 += 56;
    }
    while ( v7 != v8 );
    v7 = (char *)P;
  }
  if ( v7 )
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return a2;
}
