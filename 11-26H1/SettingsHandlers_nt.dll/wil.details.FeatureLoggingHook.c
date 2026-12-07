/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        __int64 a8)
{
  int v9; // r14d
  int v11; // r15d
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  int v30; // eax
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // ecx
  int v36; // eax
  _WORD v37[2]; // [rsp+B0h] [rbp-80h] BYREF
  int v38; // [rsp+B4h] [rbp-7Ch] BYREF
  int v39; // [rsp+B8h] [rbp-78h] BYREF
  int v40; // [rsp+BCh] [rbp-74h] BYREF
  int v41; // [rsp+C0h] [rbp-70h] BYREF
  int v42; // [rsp+C4h] [rbp-6Ch] BYREF
  int v43; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-60h] BYREF
  int v45; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *v46; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v47; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v48; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v49; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v50; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v51; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v52; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v53; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v54; // [rsp+120h] [rbp-10h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
          (__int64)this,
          (void (__cdecl *)())_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v12, 0, v13) )
  {
    if ( a5 )
    {
      v15 = wil::details::FeatureLogging::Provider(v14);
      if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 2LL) )
      {
        v18 = *a5;
        v44 = a8;
        LOBYTE(v37[0]) = v9 != 0;
        v39 = v18;
        if ( a2 )
        {
          LOWORD(v40) = *((unsigned __int8 *)a2 + 4);
          v38 = a2[1];
          v19 = *a2;
        }
        else
        {
          v38 = -1;
          LOWORD(v40) = -1;
          v19 = -1;
        }
        v41 = v19;
        v42 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)v15,
          byte_18034B1A9,
          v16,
          v17,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v38,
          (__int64)&v40,
          (__int64)v37,
          (__int64)&v39,
          (__int64)&v44);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v9 )
          {
            v20 = wil::details::FeatureLogging::Provider((__int64)v15);
            if ( *(_DWORD *)v20 > 5u )
            {
              if ( tlgKeywordOn((__int64)v20, 10LL, v21, v20) )
              {
                v24 = *a5;
                LOWORD(v38) = *((unsigned __int8 *)a2 + 4);
                v41 = a2[1];
                v39 = *a2;
                v42 = v24;
                v44 = a8;
                LOBYTE(v37[0]) = 1;
                v40 = v11;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v23,
                  byte_18034B131,
                  v22,
                  v23,
                  (__int64)&v40,
                  (__int64)&v39,
                  (__int64)&v41,
                  (__int64)&v38,
                  (__int64)v37,
                  (__int64)&v42,
                  (__int64)&v44);
              }
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v25 = wil::details::FeatureLogging::Provider(v14);
      if ( *(_DWORD *)v25 > 5u && tlgKeywordOn((__int64)v25, 4LL, v26, v25) )
      {
        LOBYTE(v40) = v9 != 0;
        LOBYTE(v37[0]) = (_BYTE)a7;
        v29 = *(_DWORD *)a6;
        v44 = a8;
        v42 = v29;
        if ( a2 )
        {
          LOWORD(v38) = *((unsigned __int8 *)a2 + 4);
          v39 = a2[1];
          v30 = *a2;
        }
        else
        {
          v39 = -1;
          LOWORD(v38) = -1;
          v30 = -1;
        }
        v41 = v30;
        v43 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v28,
          byte_18034B0A9,
          v27,
          v28,
          (__int64)&v43,
          (__int64)&v41,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v40,
          (__int64)&v42,
          (__int64)v37,
          (__int64)&v44);
      }
    }
    else if ( a3 )
    {
      v31 = wil::details::FeatureLogging::Provider(v14);
      if ( *(_DWORD *)v31 > 2u )
      {
        if ( tlgKeywordOn((__int64)v31, 1LL, v32, v31) )
        {
          v35 = *((_DWORD *)a3 + 20);
          v46 = (const wchar_t *)*((_QWORD *)a3 + 11);
          v42 = *((_DWORD *)a3 + 8);
          v47 = (const wchar_t *)*((_QWORD *)a3 + 5);
          v48 = (const wchar_t *)*((_QWORD *)a3 + 6);
          v49 = (const wchar_t *)*((_QWORD *)a3 + 12);
          v50 = (const wchar_t *)*((_QWORD *)a3 + 9);
          LOWORD(v40) = *((_WORD *)a3 + 28);
          v51 = (const wchar_t *)*((_QWORD *)a3 + 8);
          v52 = (const wchar_t *)*((_QWORD *)a3 + 2);
          v53 = (const wchar_t *)*((_QWORD *)a3 + 3);
          v37[0] = *((_WORD *)a3 + 2);
          v54 = (const wchar_t *)*((_QWORD *)a3 + 1);
          v41 = *(_DWORD *)a3;
          v43 = v35;
          if ( a2 )
          {
            LOWORD(v38) = *((unsigned __int8 *)a2 + 4);
            v39 = a2[1];
            v36 = *a2;
          }
          else
          {
            v39 = -1;
            LOWORD(v38) = -1;
            v36 = -1;
          }
          v45 = v36;
          LODWORD(v44) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v34,
            byte_18034AF89,
            v33,
            v34,
            (__int64)&v44,
            (__int64)&v45,
            (__int64)&v39,
            (__int64)&v38,
            (__int64)&v41,
            &v54,
            (__int64)v37,
            &v53,
            &v52,
            &v51,
            (__int64)&v40,
            &v50,
            &v49,
            &v48,
            &v47,
            (__int64)&v42,
            &v46,
            (__int64)&v43);
        }
      }
    }
  }
}
