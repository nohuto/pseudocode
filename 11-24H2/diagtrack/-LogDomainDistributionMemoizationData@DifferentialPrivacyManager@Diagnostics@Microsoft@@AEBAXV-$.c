/*
 * XREFs of ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x1802DDE48
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802DDAD0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DDFF4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000D188 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgW.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+58h] [rbp-28h] BYREF
  __int64 v7; // [rsp+60h] [rbp-20h] BYREF
  __int64 v8; // [rsp+68h] [rbp-18h] BYREF
  __int16 v9; // [rsp+70h] [rbp-10h]
  __int64 v10; // [rsp+90h] [rbp+10h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF

  v10 = a1;
  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 1LL) )
    {
      LOBYTE(v10) = *(_BYTE *)(v3 + 24);
      v11 = *(_QWORD *)(v3 + 16);
      v5 = *(_QWORD *)v3;
      v6 = *(_QWORD *)(v3 + 32);
      v7 = *(_QWORD *)(v3 + 8);
      v8 = *(_QWORD *)v4;
      v9 = 2 * *(_WORD *)(v4 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v1,
        (__int64)&unk_18040F00A,
        v2,
        v3,
        &v8,
        (__int64)&v7,
        (__int64)&v6,
        (__int64)&v5,
        (__int64)&v11,
        (__int64)&v10);
    }
  }
}
