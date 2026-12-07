/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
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
  int v8; // r14d
  int v11; // r15d
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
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
  const unsigned __int16 *v43; // [rsp+E0h] [rbp-50h] BYREF
  const unsigned __int16 *v44; // [rsp+E8h] [rbp-48h] BYREF
  const unsigned __int16 *v45; // [rsp+F0h] [rbp-40h] BYREF
  const unsigned __int16 *v46; // [rsp+F8h] [rbp-38h] BYREF
  const unsigned __int16 *v47; // [rsp+100h] [rbp-30h] BYREF
  const unsigned __int16 *v48; // [rsp+108h] [rbp-28h] BYREF
  const unsigned __int16 *v49; // [rsp+110h] [rbp-20h] BYREF
  const unsigned __int16 *v50; // [rsp+118h] [rbp-18h] BYREF
  const unsigned __int16 *v51; // [rsp+120h] [rbp-10h] BYREF

  v8 = (int)a4;
  v11 = (int)this;
  v12 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get((__int64)this, (__int64)a2)[1];
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v15 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(v13, (__int64)v12)[1];
      if ( *v15 > 5u && tlgKeywordOn((__int64)v15, 2LL) )
      {
        v18 = *a5;
        v41 = a8;
        LOBYTE(v34[0]) = v8 != 0;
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
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)v15,
          byte_1400137FA,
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
          if ( v8 )
          {
            v20 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get((__int64)v15, v14)[1];
            if ( *v20 > 5u && tlgKeywordOn((__int64)v20, 10LL) )
            {
              v39 = *a5;
              LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
              v38 = a2[1];
              v36 = *a2;
              v41 = a8;
              LOBYTE(v34[0]) = 1;
              v37 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v21,
                byte_140013A13,
                v22,
                v23,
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
    else if ( a6 )
    {
      v24 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(v13, (__int64)v12)[1];
      if ( *v24 > 5u && tlgKeywordOn((__int64)v24, 4LL) )
      {
        v41 = a8;
        LOBYTE(v37) = v8 != 0;
        LOBYTE(v34[0]) = (_BYTE)a7;
        v39 = *(_DWORD *)a6;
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
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v25,
          byte_14001386B,
          v26,
          v27,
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
      v29 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(v13, (__int64)v12)[1];
      if ( *v29 > 2u && tlgKeywordOn((__int64)v29, 1LL) )
      {
        v40 = *((_DWORD *)a3 + 20);
        v43 = (const unsigned __int16 *)*((_QWORD *)a3 + 11);
        v39 = *((_DWORD *)a3 + 8);
        v44 = (const unsigned __int16 *)*((_QWORD *)a3 + 5);
        v45 = (const unsigned __int16 *)*((_QWORD *)a3 + 6);
        v46 = (const unsigned __int16 *)*((_QWORD *)a3 + 12);
        v47 = (const unsigned __int16 *)*((_QWORD *)a3 + 9);
        LOWORD(v37) = *((_WORD *)a3 + 28);
        v48 = (const unsigned __int16 *)*((_QWORD *)a3 + 8);
        v49 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
        v50 = (const unsigned __int16 *)*((_QWORD *)a3 + 3);
        v34[0] = *((_WORD *)a3 + 2);
        v51 = (const unsigned __int16 *)*((_QWORD *)a3 + 1);
        v38 = *(_DWORD *)a3;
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
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v30,
          byte_1400138F3,
          v31,
          v32,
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
