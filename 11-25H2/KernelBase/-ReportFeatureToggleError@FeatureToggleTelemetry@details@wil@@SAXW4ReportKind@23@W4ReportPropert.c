/*
 * XREFs of ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180130888
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x1800B0400 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58D0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x1800010D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@U-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@7@Z @ 0x180001748 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_180001748.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U3@U4@U3@U?$_tlgWrapSz@D@@U5@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@565AEBU?$_tlgWrapSz@D@@75AEBU?$_tlgWrapSz@G@@466577@Z @ 0x18000189C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$_ea_18000189C.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x18013039C (-Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        __int16 a5,
        int a6,
        __int16 *a7,
        int *a8)
{
  char v11; // bl
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  const CHAR *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const CHAR *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const CHAR *v21; // rcx
  __int64 v22; // r10
  char v24; // [rsp+B0h] [rbp-80h] BYREF
  char v25; // [rsp+B1h] [rbp-7Fh] BYREF
  _BYTE v26[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v27; // [rsp+B4h] [rbp-7Ch] BYREF
  __int16 v28; // [rsp+B6h] [rbp-7Ah] BYREF
  _WORD v29[2]; // [rsp+B8h] [rbp-78h] BYREF
  int v30; // [rsp+BCh] [rbp-74h] BYREF
  int v31; // [rsp+C0h] [rbp-70h] BYREF
  int v32; // [rsp+C4h] [rbp-6Ch] BYREF
  _WORD v33[2]; // [rsp+C8h] [rbp-68h] BYREF
  int v34; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v37; // [rsp+E0h] [rbp-50h] BYREF
  int v38; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v40; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v41; // [rsp+100h] [rbp-30h] BYREF
  _BYTE v42[32]; // [rsp+110h] [rbp-20h] BYREF
  __int64 *v43; // [rsp+130h] [rbp+0h]
  int v44; // [rsp+138h] [rbp+8h]
  int v45; // [rsp+13Ch] [rbp+Ch]
  char *v46; // [rsp+140h] [rbp+10h]
  int v47; // [rsp+148h] [rbp+18h]
  int v48; // [rsp+14Ch] [rbp+1Ch]
  char *v49; // [rsp+150h] [rbp+20h]
  int v50; // [rsp+158h] [rbp+28h]
  int v51; // [rsp+15Ch] [rbp+2Ch]
  int *v52; // [rsp+160h] [rbp+30h]
  int v53; // [rsp+168h] [rbp+38h]
  int v54; // [rsp+16Ch] [rbp+3Ch]
  __int16 *v55; // [rsp+170h] [rbp+40h]
  int v56; // [rsp+178h] [rbp+48h]
  int v57; // [rsp+17Ch] [rbp+4Ch]
  int *v58; // [rsp+180h] [rbp+50h]
  int v59; // [rsp+188h] [rbp+58h]
  int v60; // [rsp+18Ch] [rbp+5Ch]

  v11 = a1;
  if ( a7 )
  {
    v12 = wil::details::FeatureToggleTelemetry::Provider(a1);
    if ( a8 )
    {
      if ( *(_DWORD *)v12 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v15 = (const CHAR *)*((_QWORD *)a8 + 5);
          v41 = (const CHAR *)*((_QWORD *)a8 + 4);
          v38 = a8[7];
          v33[0] = *((_WORD *)a8 + 12);
          v29[0] = *((_WORD *)a8 + 9);
          v26[0] = *((_BYTE *)a8 + 16);
          v39 = *((_QWORD *)a8 + 1);
          v34 = *a8;
          v36 = *((_QWORD *)a7 + 2);
          v37 = (const CHAR *)*((_QWORD *)a7 + 1);
          v32 = *((_DWORD *)a7 + 1);
          v28 = *a7;
          v30 = a6;
          v27 = a5;
          v40 = v15;
          v31 = a3;
          v24 = a2;
          v25 = a4 | (16 * v11);
          v35 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v14,
                          (__int64)&unk_180368B95,
                          v13,
                          v14,
                          (__int64)&v35,
                          (__int64)&v25,
                          (__int64)&v24,
                          (__int64)&v31,
                          (__int64)&v27,
                          (__int64)&v30,
                          (__int64)&v28,
                          (__int64)&v32,
                          &v37,
                          (const CHAR **)&v36,
                          (__int64)&v34,
                          (const WCHAR **)&v39,
                          (__int64)v26,
                          (__int64)v29,
                          (__int64)v33,
                          (__int64)&v38,
                          &v41,
                          &v40);
        }
      }
    }
    else if ( *(_DWORD *)v12 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v18 = (const CHAR *)*((_QWORD *)a7 + 2);
        v37 = (const CHAR *)*((_QWORD *)a7 + 1);
        v31 = *((_DWORD *)a7 + 1);
        v27 = *a7;
        v30 = a6;
        v28 = a5;
        v35 = (__int64)v18;
        v32 = a3;
        v25 = a2;
        v24 = a4 | (16 * v11);
        v36 = 0x1000000LL;
        LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                        v17,
                        (__int64)&unk_180368F76,
                        v16,
                        v17,
                        (__int64)&v36,
                        (__int64)&v24,
                        (__int64)&v25,
                        (__int64)&v32,
                        (__int64)&v28,
                        (__int64)&v30,
                        (__int64)&v27,
                        (__int64)&v31,
                        &v37,
                        (const CHAR **)&v35);
      }
    }
  }
  else
  {
    v12 = wil::details::FeatureToggleTelemetry::Provider(a1);
    if ( a8 )
    {
      if ( *(_DWORD *)v12 > 5u )
      {
        LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
        if ( (_BYTE)v12 )
        {
          v21 = (const CHAR *)*((_QWORD *)a8 + 5);
          v37 = (const CHAR *)*((_QWORD *)a8 + 4);
          v31 = a8[7];
          v27 = *((_WORD *)a8 + 12);
          v28 = *((_WORD *)a8 + 9);
          v25 = *((_BYTE *)a8 + 16);
          v36 = *((_QWORD *)a8 + 1);
          v30 = *a8;
          v32 = a6;
          v29[0] = a5;
          v35 = (__int64)v21;
          v34 = a3;
          v24 = a2;
          v26[0] = a4 | (16 * v11);
          v39 = 0x1000000LL;
          LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                          v20,
                          (__int64)&unk_1803691DF,
                          v19,
                          v20,
                          (__int64)&v39,
                          (__int64)v26,
                          (__int64)&v24,
                          (__int64)&v34,
                          (__int64)v29,
                          (__int64)&v32,
                          (__int64)&v30,
                          (const WCHAR **)&v36,
                          (__int64)&v25,
                          (__int64)&v28,
                          (__int64)&v27,
                          (__int64)&v31,
                          &v37,
                          (const CHAR **)&v35);
        }
      }
    }
    else if ( *(_DWORD *)v12 > 5u )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v60 = 0;
        v57 = 0;
        v54 = 0;
        v51 = 0;
        v48 = 0;
        v45 = 0;
        v27 = a5;
        v58 = &v31;
        v55 = &v27;
        v52 = &v30;
        v31 = a6;
        v49 = &v25;
        v59 = 4;
        v53 = 4;
        v46 = &v24;
        v50 = 1;
        v47 = 1;
        v43 = &v35;
        v44 = 8;
        v30 = a3;
        v25 = a2;
        v24 = a4 | (16 * v11);
        v35 = 0x1000000LL;
        v56 = 2;
        LOBYTE(v12) = tlgWriteTransfer_EventWriteTransfer(
                        v22,
                        byte_180369125,
                        0LL,
                        0LL,
                        8u,
                        (PEVENT_DATA_DESCRIPTOR)v42);
      }
    }
  }
  return (char)v12;
}
