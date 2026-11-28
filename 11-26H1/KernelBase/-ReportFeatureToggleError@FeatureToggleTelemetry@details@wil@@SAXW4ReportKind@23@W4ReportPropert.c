/*
 * XREFs of ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x18013A1CC
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x1800014D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@U-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@7@Z @ 0x180001DE4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_180001DE4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@75AEBU?$_tlgWrapSz@G@@466577@Z @ 0x1800651C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_1800651C4.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x1801267F4 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(
        char a1,
        char a2,
        int a3,
        char a4,
        __int16 a5,
        int a6,
        __int16 *a7,
        int *a8)
{
  _QWORD *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  char v26; // [rsp+B0h] [rbp-80h] BYREF
  char v27; // [rsp+B1h] [rbp-7Fh] BYREF
  _BYTE v28[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v29; // [rsp+B4h] [rbp-7Ch] BYREF
  __int16 v30; // [rsp+B6h] [rbp-7Ah] BYREF
  _WORD v31[2]; // [rsp+B8h] [rbp-78h] BYREF
  int v32; // [rsp+BCh] [rbp-74h] BYREF
  int v33; // [rsp+C0h] [rbp-70h] BYREF
  int v34; // [rsp+C4h] [rbp-6Ch] BYREF
  _WORD v35[2]; // [rsp+C8h] [rbp-68h] BYREF
  int v36; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v39; // [rsp+E0h] [rbp-50h] BYREF
  int v40; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v42; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v43; // [rsp+100h] [rbp-30h] BYREF
  _BYTE v44[32]; // [rsp+110h] [rbp-20h] BYREF
  __int64 *v45; // [rsp+130h] [rbp+0h]
  __int64 v46; // [rsp+138h] [rbp+8h]
  char *v47; // [rsp+140h] [rbp+10h]
  __int64 v48; // [rsp+148h] [rbp+18h]
  char *v49; // [rsp+150h] [rbp+20h]
  __int64 v50; // [rsp+158h] [rbp+28h]
  int *v51; // [rsp+160h] [rbp+30h]
  __int64 v52; // [rsp+168h] [rbp+38h]
  __int16 *v53; // [rsp+170h] [rbp+40h]
  __int64 v54; // [rsp+178h] [rbp+48h]
  int *v55; // [rsp+180h] [rbp+50h]
  __int64 v56; // [rsp+188h] [rbp+58h]

  if ( a7 )
  {
    v12 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get();
    v13 = (_DWORD *)v12[1];
    if ( a8 )
    {
      if ( *v13 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v13, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v42 = (const CHAR *)*((_QWORD *)a8 + 5);
          v43 = (const CHAR *)*((_QWORD *)a8 + 4);
          v40 = a8[7];
          v35[0] = *((_WORD *)a8 + 12);
          v31[0] = *((_WORD *)a8 + 9);
          v28[0] = *((_BYTE *)a8 + 16);
          v41 = *((_QWORD *)a8 + 1);
          v36 = *a8;
          v38 = *((_QWORD *)a7 + 2);
          v39 = (const CHAR *)*((_QWORD *)a7 + 1);
          v34 = *((_DWORD *)a7 + 1);
          v30 = *a7;
          v32 = a6;
          v29 = a5;
          v33 = a3;
          v26 = a2;
          v27 = a4 | (16 * a1);
          v37 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v14,
                          (__int64)&unk_18036A6BA,
                          v15,
                          v16,
                          (__int64)&v37,
                          (__int64)&v27,
                          (__int64)&v26,
                          (__int64)&v33,
                          (__int64)&v29,
                          (__int64)&v32,
                          (__int64)&v30,
                          (__int64)&v34,
                          &v39,
                          (const CHAR **)&v38,
                          (__int64)&v36,
                          (const WCHAR **)&v41,
                          (__int64)v28,
                          (__int64)v31,
                          (__int64)v35,
                          (__int64)&v40,
                          &v43,
                          &v42);
        }
      }
    }
    else if ( *v13 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v13, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v37 = *((_QWORD *)a7 + 2);
        v39 = (const CHAR *)*((_QWORD *)a7 + 1);
        v33 = *((_DWORD *)a7 + 1);
        v29 = *a7;
        v32 = a6;
        v30 = a5;
        v34 = a3;
        v27 = a2;
        v26 = a4 | (16 * a1);
        v38 = 0x1000000LL;
        LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                        v17,
                        (__int64)&unk_18036ABD4,
                        v18,
                        v19,
                        (__int64)&v38,
                        (__int64)&v26,
                        (__int64)&v27,
                        (__int64)&v34,
                        (__int64)&v30,
                        (__int64)&v32,
                        (__int64)&v29,
                        (__int64)&v33,
                        &v39,
                        (const CHAR **)&v37);
      }
    }
  }
  else
  {
    v12 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get();
    v20 = (_DWORD *)v12[1];
    if ( a8 )
    {
      if ( *v20 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v20, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v37 = *((_QWORD *)a8 + 5);
          v39 = (const CHAR *)*((_QWORD *)a8 + 4);
          v33 = a8[7];
          v29 = *((_WORD *)a8 + 12);
          v30 = *((_WORD *)a8 + 9);
          v27 = *((_BYTE *)a8 + 16);
          v38 = *((_QWORD *)a8 + 1);
          v32 = *a8;
          v34 = a6;
          v31[0] = a5;
          v36 = a3;
          v26 = a2;
          v28[0] = a4 | (16 * a1);
          v41 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v21,
                          (__int64)&unk_18036AD04,
                          v22,
                          v23,
                          (__int64)&v41,
                          (__int64)v28,
                          (__int64)&v26,
                          (__int64)&v36,
                          (__int64)v31,
                          (__int64)&v34,
                          (__int64)&v32,
                          (const WCHAR **)&v38,
                          (__int64)&v27,
                          (__int64)&v30,
                          (__int64)&v29,
                          (__int64)&v33,
                          &v39,
                          (const CHAR **)&v37);
        }
      }
    }
    else if ( *v20 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v20, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v33 = a6;
        v29 = a5;
        v55 = &v33;
        v53 = &v29;
        v51 = &v32;
        v49 = &v27;
        v47 = &v26;
        v45 = &v37;
        v46 = 8LL;
        v32 = a3;
        v27 = a2;
        v26 = a4 | (16 * a1);
        v37 = 0x1000000LL;
        v56 = 4LL;
        v54 = 2LL;
        v52 = 4LL;
        v50 = 1LL;
        v48 = 1LL;
        LOBYTE(v12) = tlgWriteTransfer_EventWriteTransfer(
                        v24,
                        byte_18036AC4A,
                        0LL,
                        0LL,
                        8u,
                        (PEVENT_DATA_DESCRIPTOR)v44);
      }
    }
  }
  return (char)v12;
}
