/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x14006A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x140001180 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140001460 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140001534 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14002D2C8 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x14006AD68 (-Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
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
  _DWORD *v12; // rdx
  const struct _tlgProvider_t *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r9
  int v22; // eax
  int v23; // eax
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // r9
  int v26; // ecx
  int v27; // eax
  __int16 v28[2]; // [rsp+B8h] [rbp-80h] BYREF
  int v29; // [rsp+BCh] [rbp-7Ch] BYREF
  int v30; // [rsp+C0h] [rbp-78h] BYREF
  int v31; // [rsp+C4h] [rbp-74h] BYREF
  int v32; // [rsp+C8h] [rbp-70h] BYREF
  int v33; // [rsp+CCh] [rbp-6Ch] BYREF
  int v34; // [rsp+D0h] [rbp-68h]
  __int64 v35; // [rsp+D8h] [rbp-60h] BYREF
  int v36; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+100h] [rbp-38h] BYREF
  __int64 v41; // [rsp+108h] [rbp-30h] BYREF
  __int64 v42; // [rsp+110h] [rbp-28h] BYREF
  __int64 v43; // [rsp+118h] [rbp-20h] BYREF
  __int64 v44; // [rsp+120h] [rbp-18h] BYREF
  __int128 v45; // [rsp+128h] [rbp-10h] BYREF
  __int128 v46; // [rsp+138h] [rbp+0h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                    (__int64)this,
                    (void (__cdecl *)())_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)[1];
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v45 = 0LL;
      WLGetTSActivityId(&v45);
      v13 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 2LL) )
      {
        v15 = *a5;
        v35 = a8;
        LOBYTE(v28[0]) = v9 != 0;
        v30 = v15;
        if ( a2 )
        {
          LOWORD(v31) = *((unsigned __int8 *)a2 + 4);
          v29 = a2[1];
          v16 = *a2;
        }
        else
        {
          v29 = -1;
          LOWORD(v31) = -1;
          v16 = -1;
        }
        v32 = v16;
        v33 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v14,
          (__int64)&unk_1400CC2AA,
          (__int64)&v45);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v9 )
          {
            v45 = 0LL;
            WLGetTSActivityId(&v45);
            v17 = wil::details::FeatureLogging::Provider();
            if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 10LL) )
            {
              v19 = *a5;
              LOWORD(v29) = *((unsigned __int8 *)a2 + 4);
              v32 = a2[1];
              v30 = *a2;
              v33 = v19;
              v35 = a8;
              LOBYTE(v28[0]) = 1;
              v31 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v18,
                (__int64)&unk_1400CC112,
                (__int64)&v45);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v45 = 0LL;
      WLGetTSActivityId(&v45);
      v20 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v20 > 5u && tlgKeywordOn((__int64)v20, 4LL) )
      {
        LOBYTE(v31) = v9 != 0;
        LOBYTE(v28[0]) = (_BYTE)a7;
        v22 = *(_DWORD *)a6;
        v35 = a8;
        v33 = v22;
        if ( a2 )
        {
          LOWORD(v29) = *((unsigned __int8 *)a2 + 4);
          v30 = a2[1];
          v23 = *a2;
        }
        else
        {
          v30 = -1;
          LOWORD(v29) = -1;
          v23 = -1;
        }
        v32 = v23;
        v34 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v21,
          (__int64)&unk_1400CC08A,
          (__int64)&v45);
      }
    }
    else if ( a3 )
    {
      v46 = 0LL;
      WLGetTSActivityId(&v46);
      v24 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v24 > 2u && tlgKeywordOn((__int64)v24, 1LL) )
      {
        v26 = *((_DWORD *)a3 + 20);
        v37 = *((_QWORD *)a3 + 11);
        v33 = *((_DWORD *)a3 + 8);
        v38 = *((_QWORD *)a3 + 5);
        v39 = *((_QWORD *)a3 + 6);
        v40 = *((_QWORD *)a3 + 12);
        v41 = *((_QWORD *)a3 + 9);
        LOWORD(v31) = *((_WORD *)a3 + 28);
        v42 = *((_QWORD *)a3 + 8);
        v43 = *((_QWORD *)a3 + 2);
        v44 = *((_QWORD *)a3 + 3);
        v28[0] = *((_WORD *)a3 + 2);
        *(_QWORD *)&v45 = *((_QWORD *)a3 + 1);
        v32 = *(_DWORD *)a3;
        v34 = v26;
        if ( a2 )
        {
          LOWORD(v29) = *((unsigned __int8 *)a2 + 4);
          v30 = a2[1];
          v27 = *a2;
        }
        else
        {
          v30 = -1;
          LOWORD(v29) = -1;
          v27 = -1;
        }
        v36 = v27;
        LODWORD(v35) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v25,
          (__int64)&unk_1400CC18A,
          (__int64)&v46,
          v25,
          (__int64)&v35,
          (__int64)&v36,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v32,
          &v45,
          (__int64)v28,
          &v44,
          &v43,
          &v42,
          (__int64)&v31,
          &v41,
          &v40,
          &v39,
          &v38,
          (__int64)&v33,
          &v37);
      }
    }
  }
}
