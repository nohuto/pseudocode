/*
 * XREFs of ?PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped_(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        int a5,
        unsigned __int8 a6,
        __int64 a7)
{
  int v7; // ebx
  int v9; // edi
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  BOOL v15; // ecx
  int v17; // [rsp+78h] [rbp+Fh] BYREF
  int v18; // [rsp+7Ch] [rbp+13h] BYREF
  int v19; // [rsp+80h] [rbp+17h] BYREF
  BOOL v20; // [rsp+84h] [rbp+1Bh] BYREF
  int v21; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+90h] [rbp+27h] BYREF
  __int64 v23; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+A0h] [rbp+37h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+4Fh] BYREF

  v25 = a1;
  v7 = a4;
  v9 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v11 = FileExplorerLogging::Provider(v10);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL, v12, v11);
    v15 = 0;
    if ( (_BYTE)v11 )
    {
      v22 = a7;
      v18 = a5;
      LODWORD(v25) = *(_DWORD *)(a7 + 16);
      v17 = a6;
      v19 = v7;
      if ( (_BYTE)v9 && !(_BYTE)v7 )
      {
        v15 = a5 >= 0;
      }
      v20 = v15;
      v21 = v9;
      v23 = a2;
      v24 = 0x1000000LL;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
                      v14,
                      byte_1806DAAAE,
                      v13,
                      v14,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v25,
                      &v22);
    }
  }
  return (char)v11;
}
