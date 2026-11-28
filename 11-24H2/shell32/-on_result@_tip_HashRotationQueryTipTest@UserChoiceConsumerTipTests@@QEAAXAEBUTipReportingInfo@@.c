/*
 * XREFs of ?on_result@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1805DCB14
 * Callers:
 *     ?on_result@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x1805DCB00 (-on_result@-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details.c)
 * Callees:
 *     ??$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI$$QEAPEBG4AEA_N0AEAJ@Z @ 0x1805D51BC (--$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 */

void __fastcall UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::on_result(
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *this,
        const struct TipReportingInfo *a2)
{
  bool v2; // zf
  DefaultAssocTelemetry *v3; // r8
  const unsigned __int16 *v4; // rax
  DefaultAssocTelemetry *v5; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+80h] [rbp+18h] BYREF
  const unsigned __int16 *v8; // [rsp+88h] [rbp+20h] BYREF

  if ( *((_BYTE *)a2 + 40) == 3 )
  {
    v2 = *((_QWORD *)this + 3) == 0LL;
    v6 = *((_DWORD *)this + 9);
    v3 = (DefaultAssocTelemetry *)&pszStart;
    v4 = &pszStart;
    v7 = 3;
    if ( !v2 )
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    v2 = *((_QWORD *)this + 2) == 0LL;
    v8 = v4;
    if ( !v2 )
      v3 = (DefaultAssocTelemetry *)*((_QWORD *)this + 2);
    v5 = v3;
    DefaultAssocTelemetry::UccQueryTipFailureResult<unsigned int,unsigned short const &,char const * const &,unsigned int const &,unsigned short const *,unsigned short const *,bool &,unsigned int,long &>(
      &v7,
      (unsigned __int16 *)a2 + 21,
      (const char **)a2 + 6,
      (unsigned int *)a2 + 25,
      &v5,
      &v8,
      (bool *)this + 32,
      &v6,
      (int *)this + 10);
  }
}
