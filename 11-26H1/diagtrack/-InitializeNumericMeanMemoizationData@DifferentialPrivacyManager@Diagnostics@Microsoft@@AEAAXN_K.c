/*
 * XREFs of ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x1801E69FC
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FD03C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U1@U1@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$00@@43344AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000D8F0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U1@U1@U2@U2@U-$_tlgWra.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801E6C84 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801E6D30 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     exp @ 0x1801FF8C4 (exp.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::InitializeNumericMeanMemoizationData(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        double a2,
        __int64 a3,
        struct Microsoft::Diagnostics::NumericMeanMemoizationData *a4)
{
  double UniformDistributionRandomFloatIn; // xmm11_8
  double v7; // xmm10_8
  double v8; // xmm6_8
  double v9; // xmm9_8
  double v10; // xmm10_8
  double v11; // xmm12_8
  int v12; // r15d
  int v13; // edi
  unsigned __int8 i; // bl
  double v15; // xmm0_8
  unsigned __int8 v16; // cl
  unsigned __int8 j; // r14
  double v18; // xmm6_8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+98h] [rbp-80h] BYREF
  int v23; // [rsp+9Ch] [rbp-7Ch] BYREF
  double v24; // [rsp+A0h] [rbp-78h] BYREF
  double v25; // [rsp+A8h] [rbp-70h] BYREF
  double v26; // [rsp+B0h] [rbp-68h] BYREF
  double v27; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-50h] BYREF
  _QWORD v30[16]; // [rsp+D0h] [rbp-48h] BYREF
  Microsoft::Diagnostics::DifferentialPrivacyManager *v31; // [rsp+188h] [rbp+70h] BYREF
  bool v32; // [rsp+190h] [rbp+78h] BYREF
  char v33; // [rsp+198h] [rbp+80h] BYREF
  bool v34; // [rsp+1A0h] [rbp+88h] BYREF

  v31 = this;
  *((double *)a4 + 4) = a2;
  *((_QWORD *)a4 + 2) = a3;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
  v7 = exp(a2);
  v8 = v7 + 1.0;
  v9 = 1.0 / (v7 + 1.0);
  v10 = v7 / (v7 + 1.0);
  v11 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
  *(_BYTE *)a4 = 1.0 / v8 > UniformDistributionRandomFloatIn;
  *((_BYTE *)a4 + 1) = v10 > v11;
  v12 = 0;
  *((_QWORD *)a4 + 1) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                          0LL,
                          a3);
  v13 = 0;
  for ( i = 0; i < 0x1Fu; ++i )
  {
    v15 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
    v16 = i;
    v12 |= (v9 > v15) << v16;
  }
  for ( j = 0; j < 0x1Fu; ++j )
  {
    if ( ((1 << j) & v12) == 0 )
    {
      v18 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>();
      if ( 1.0 / exp(a2 + a2) <= v18 )
        continue;
    }
    v13 |= 1 << j;
  }
  *((_DWORD *)a4 + 6) = v12;
  *((_DWORD *)a4 + 7) = v13;
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      LOBYTE(v31) = *((_BYTE *)a4 + 1);
      v33 = *(_BYTE *)a4;
      v28 = *((_QWORD *)a4 + 1);
      v29 = *((_QWORD *)a4 + 4);
      v30[0] = *((_QWORD *)a4 + 2);
      v22 = v13;
      v23 = v12;
      v24 = v10;
      v25 = v11;
      v32 = v10 > v11;
      v26 = v9;
      v27 = UniformDistributionRandomFloatIn;
      v34 = v9 > UniformDistributionRandomFloatIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        (__int64)&unk_1804222FD,
        v20,
        v21,
        (__int64)v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
}
