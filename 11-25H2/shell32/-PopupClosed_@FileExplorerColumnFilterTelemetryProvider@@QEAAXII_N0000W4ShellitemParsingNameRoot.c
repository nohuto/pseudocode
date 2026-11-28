/*
 * XREFs of ?PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x18044275C
 * Callers:
 *     ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F338 (--$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertyk.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x18000745C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U-$_tlgWrappe.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupClosed_(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        __int64 a10)
{
  int v10; // ebx
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r10d
  int v19; // [rsp+88h] [rbp-9h] BYREF
  int v20; // [rsp+8Ch] [rbp-5h] BYREF
  int v21; // [rsp+90h] [rbp-1h] BYREF
  int v22; // [rsp+94h] [rbp+3h] BYREF
  int v23; // [rsp+98h] [rbp+7h] BYREF
  int v24; // [rsp+9Ch] [rbp+Bh] BYREF
  int v25; // [rsp+A0h] [rbp+Fh] BYREF
  int v26; // [rsp+A4h] [rbp+13h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v29; // [rsp+C8h] [rbp+37h] BYREF

  v29 = a1;
  v10 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v14 = FileExplorerLogging::Provider(v13);
  if ( *(_DWORD *)v14 > 5u )
  {
    LOBYTE(v14) = tlgKeywordOn((__int64)v14, 0x400000000000LL);
    if ( (_BYTE)v14 )
    {
      v19 = a9;
      v20 = a8;
      v21 = a7;
      v22 = a6;
      v23 = a5;
      v27 = a10;
      LODWORD(v29) = *(_DWORD *)(a10 + 16);
      v24 = v10;
      v25 = a3;
      v26 = a2;
      v28 = 0x2000000LL;
      LOBYTE(v14) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
                      v17,
                      (int)&unk_1806DADE6,
                      v15,
                      v16,
                      (__int64)&v28,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v29,
                      &v27);
    }
  }
  return (char)v14;
}
