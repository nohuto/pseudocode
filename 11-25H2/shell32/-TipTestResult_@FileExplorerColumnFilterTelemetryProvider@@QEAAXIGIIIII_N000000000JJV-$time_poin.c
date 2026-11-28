/*
 * XREFs of ?TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@10@Z @ 0x180443110
 * Callers:
 *     ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z @ 0x18043F468 (--$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@444444444444444443343@Z @ 0x18000757C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$01@@U2@U2@U2@U2@.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::TipTestResult_(
        __int64 a1,
        int a2,
        __int16 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        unsigned __int8 a11,
        unsigned __int8 a12,
        unsigned __int8 a13,
        unsigned __int8 a14,
        unsigned __int8 a15,
        unsigned __int8 a16,
        unsigned __int8 a17,
        unsigned __int8 a18,
        int a19,
        int a20,
        __int64 a21,
        __int64 a22,
        unsigned __int8 a23)
{
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rax
  int v28; // r10d
  __int64 v29; // rdx
  int v31; // [rsp+E8h] [rbp-80h] BYREF
  int v32; // [rsp+ECh] [rbp-7Ch] BYREF
  int v33; // [rsp+F0h] [rbp-78h] BYREF
  int v34; // [rsp+F4h] [rbp-74h] BYREF
  int v35; // [rsp+F8h] [rbp-70h] BYREF
  int v36; // [rsp+FCh] [rbp-6Ch] BYREF
  int v37; // [rsp+100h] [rbp-68h] BYREF
  int v38; // [rsp+104h] [rbp-64h] BYREF
  int v39; // [rsp+108h] [rbp-60h] BYREF
  int v40; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v41; // [rsp+110h] [rbp-58h] BYREF
  int v42; // [rsp+114h] [rbp-54h] BYREF
  int v43; // [rsp+118h] [rbp-50h] BYREF
  int v44; // [rsp+11Ch] [rbp-4Ch] BYREF
  int v45; // [rsp+120h] [rbp-48h] BYREF
  int v46; // [rsp+124h] [rbp-44h] BYREF
  int v47; // [rsp+128h] [rbp-40h] BYREF
  int v48; // [rsp+12Ch] [rbp-3Ch] BYREF
  int v49; // [rsp+130h] [rbp-38h] BYREF
  __int64 v50; // [rsp+138h] [rbp-30h] BYREF
  __int64 v51; // [rsp+140h] [rbp-28h] BYREF
  __int64 v52; // [rsp+148h] [rbp-20h] BYREF
  __int64 v53; // [rsp+150h] [rbp-18h] BYREF
  __int64 v54; // [rsp+168h] [rbp+0h] BYREF

  v54 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v27 = FileExplorerLogging::Provider(v26);
  if ( *(_DWORD *)v27 > 5u )
  {
    LOBYTE(v27) = tlgKeywordOn((__int64)v27, 0x400000000000LL);
    v29 = 0LL;
    if ( (_BYTE)v27 )
    {
      if ( a21 && a22 >= a21 )
        v29 = (a22 - a21) / 1000000;
      v50 = v29;
      v31 = a23;
      v48 = a4;
      LOWORD(v54) = a3;
      v51 = a22 / 1000000;
      v49 = a2;
      v53 = 0x2000000LL;
      v32 = a20;
      v33 = a19;
      v34 = a18;
      v35 = a17;
      v36 = a16;
      v37 = a15;
      v38 = a14;
      v39 = a13;
      v40 = a12;
      v41 = a11;
      v42 = a10;
      v43 = a9;
      v44 = a8;
      v45 = a7;
      v46 = a6;
      v47 = a5;
      v52 = a21 / 1000000;
      LOBYTE(v27) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v28,
                      (int)&unk_1806DAB84,
                      a21,
                      a22,
                      (__int64)&v53,
                      (__int64)&v49,
                      (__int64)&v54,
                      (__int64)&v48,
                      (__int64)&v47,
                      (__int64)&v46,
                      (__int64)&v45,
                      (__int64)&v44,
                      (__int64)&v43,
                      (__int64)&v42,
                      (__int64)&v41,
                      (__int64)&v40,
                      (__int64)&v39,
                      (__int64)&v38,
                      (__int64)&v37,
                      (__int64)&v36,
                      (__int64)&v35,
                      (__int64)&v34,
                      (__int64)&v33,
                      (__int64)&v32,
                      (__int64)&v52,
                      (__int64)&v51,
                      (__int64)&v31,
                      (__int64)&v50);
    }
  }
  return (char)v27;
}
