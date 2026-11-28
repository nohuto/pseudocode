/*
 * XREFs of ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1801248AC
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x18010976C (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@XZ @ 0x18012258C (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindLatestTestInStorage(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  unsigned int v6; // edx
  void *v7; // rdx
  char *v8; // rbx
  char v9; // di
  char *v10; // rbp
  __int64 v11; // rsi
  struct _GUID v13; // [rsp+20h] [rbp-68h] BYREF
  PVOID P; // [rsp+30h] [rbp-58h] BYREF
  char *v15; // [rsp+38h] [rbp-50h]

  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(&P);
  tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)(a1 + 32), v6);
  v8 = (char *)P;
  v9 = 0;
  v10 = v15;
  v11 = 0LL;
  if ( P != v15 )
  {
    do
    {
      v13 = *(struct _GUID *)(v8 + 4);
      if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
             a1,
             a2,
             &v13,
             (_DWORD *)v8 + 6)
        && (!v9 || *((_QWORD *)v8 + 5) > v11) )
      {
        v11 = *((_QWORD *)v8 + 5);
        v9 = 1;
        *a3 = *(_OWORD *)(v8 + 4);
      }
      v8 += 56;
    }
    while ( v8 != v10 );
    v8 = (char *)P;
  }
  if ( v8 )
    tip2::details_abi::RtlFreeFastFailOnErr(v8, v7);
  return v9;
}
