/*
 * XREFs of ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1802DDF0C
 * Callers:
 *     ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802DDAD0 (-DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DE48C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000D25C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@U-$_tlgW.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  int v5; // [rsp+60h] [rbp+27h] BYREF
  int v6; // [rsp+64h] [rbp+2Bh] BYREF
  __int64 v7; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v8; // [rsp+70h] [rbp+37h] BYREF
  __int64 v9; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v10; // [rsp+80h] [rbp+47h] BYREF
  __int16 v11; // [rsp+88h] [rbp+4Fh]
  __int64 v12; // [rsp+A0h] [rbp+67h] BYREF
  char v13; // [rsp+B8h] [rbp+7Fh] BYREF

  v12 = a1;
  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 1LL) )
    {
      v5 = *(_DWORD *)(v3 + 28);
      v6 = *(_DWORD *)(v3 + 24);
      LOBYTE(v12) = *(_BYTE *)(v3 + 1);
      v13 = *(_BYTE *)v3;
      v7 = *(_QWORD *)(v3 + 8);
      v8 = *(_QWORD *)(v3 + 32);
      v9 = *(_QWORD *)(v3 + 16);
      v10 = *(_QWORD *)v4;
      v11 = 2 * *(_WORD *)(v4 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v1,
        (__int64)&unk_18040F49D,
        v2,
        v3,
        &v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v6,
        (__int64)&v5);
    }
  }
}
