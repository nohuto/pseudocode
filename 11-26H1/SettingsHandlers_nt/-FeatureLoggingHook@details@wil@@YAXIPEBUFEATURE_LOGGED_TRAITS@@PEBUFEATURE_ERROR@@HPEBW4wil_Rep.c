/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180015900
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x180001010 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001304 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800013DC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180017228 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x1800185BC (-Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18001C84C (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  wil::TraceLoggingProvider *v12; // rax
  unsigned __int64 v13; // r8
  const struct _tlgProvider_t *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ecx
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  int v28; // eax
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // ecx
  int v33; // eax
  _WORD v34[2]; // [rsp+B0h] [rbp-80h] BYREF
  int v35; // [rsp+B4h] [rbp-7Ch] BYREF
  int v36; // [rsp+B8h] [rbp-78h] BYREF
  int v37; // [rsp+BCh] [rbp-74h] BYREF
  int v38; // [rsp+C0h] [rbp-70h] BYREF
  int v39; // [rsp+C4h] [rbp-6Ch] BYREF
  int v40; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-60h] BYREF
  int v42; // [rsp+D8h] [rbp-58h] BYREF
  const wchar_t *v43; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v44; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v45; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v46; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v47; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v48; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v49; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v50; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v51; // [rsp+120h] [rbp-10h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                       this,
                                       _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v12, 0, v13) )
  {
    if ( a5 )
    {
      v14 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 2LL) )
      {
        v18 = *a5;
        v41 = a8;
        LOBYTE(v34[0]) = v9 != 0;
        v36 = v18;
        if ( a2 )
        {
          LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
          v35 = a2[1];
          v19 = *a2;
        }
        else
        {
          v35 = -1;
          LOWORD(v37) = -1;
          v19 = -1;
        }
        v38 = v19;
        v39 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v15,
          (__int64)&unk_18034B1A9,
          v16,
          v17,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v35,
          (__int64)&v37,
          (__int64)v34,
          (__int64)&v36,
          (__int64)&v41);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v9 )
          {
            v20 = wil::details::FeatureLogging::Provider();
            if ( *(_DWORD *)v20 > 5u )
            {
              if ( tlgKeywordOn((__int64)v20, 10LL) )
              {
                v23 = *a5;
                LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
                v38 = a2[1];
                v36 = *a2;
                v39 = v23;
                v41 = a8;
                LOBYTE(v34[0]) = 1;
                v37 = v11;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v22,
                  (__int64)&unk_18034B131,
                  v21,
                  v22,
                  (__int64)&v37,
                  (__int64)&v36,
                  (__int64)&v38,
                  (__int64)&v35,
                  (__int64)v34,
                  (__int64)&v39,
                  (__int64)&v41);
              }
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v24 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v24 > 5u && tlgKeywordOn((__int64)v24, 4LL) )
      {
        LOBYTE(v37) = v9 != 0;
        LOBYTE(v34[0]) = (_BYTE)a7;
        v27 = *(_DWORD *)a6;
        v41 = a8;
        v39 = v27;
        if ( a2 )
        {
          LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
          v36 = a2[1];
          v28 = *a2;
        }
        else
        {
          v36 = -1;
          LOWORD(v35) = -1;
          v28 = -1;
        }
        v38 = v28;
        v40 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v26,
          (__int64)&unk_18034B0A9,
          v25,
          v26,
          (__int64)&v40,
          (__int64)&v38,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v37,
          (__int64)&v39,
          (__int64)v34,
          (__int64)&v41);
      }
    }
    else if ( a3 )
    {
      v29 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v29 > 2u )
      {
        if ( tlgKeywordOn((__int64)v29, 1LL) )
        {
          v32 = *((_DWORD *)a3 + 20);
          v43 = (const wchar_t *)*((_QWORD *)a3 + 11);
          v39 = *((_DWORD *)a3 + 8);
          v44 = (const wchar_t *)*((_QWORD *)a3 + 5);
          v45 = (const wchar_t *)*((_QWORD *)a3 + 6);
          v46 = (const wchar_t *)*((_QWORD *)a3 + 12);
          v47 = (const wchar_t *)*((_QWORD *)a3 + 9);
          LOWORD(v37) = *((_WORD *)a3 + 28);
          v48 = (const wchar_t *)*((_QWORD *)a3 + 8);
          v49 = (const wchar_t *)*((_QWORD *)a3 + 2);
          v50 = (const wchar_t *)*((_QWORD *)a3 + 3);
          v34[0] = *((_WORD *)a3 + 2);
          v51 = (const wchar_t *)*((_QWORD *)a3 + 1);
          v38 = *(_DWORD *)a3;
          v40 = v32;
          if ( a2 )
          {
            LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
            v36 = a2[1];
            v33 = *a2;
          }
          else
          {
            v36 = -1;
            LOWORD(v35) = -1;
            v33 = -1;
          }
          v42 = v33;
          LODWORD(v41) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v31,
            (__int64)&unk_18034AF89,
            v30,
            v31,
            (__int64)&v41,
            (__int64)&v42,
            (__int64)&v36,
            (__int64)&v35,
            (__int64)&v38,
            &v51,
            (__int64)v34,
            &v50,
            &v49,
            &v48,
            (__int64)&v37,
            &v47,
            &v46,
            &v45,
            &v44,
            (__int64)&v39,
            &v43,
            (__int64)&v40);
        }
      }
    }
  }
}
