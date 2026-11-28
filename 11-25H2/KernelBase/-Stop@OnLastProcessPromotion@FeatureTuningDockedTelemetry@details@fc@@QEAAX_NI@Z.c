/*
 * XREFs of ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017BE24
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017D9C0 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800038D4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800038D4.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002AD04 (-IgnoreCurrentThread@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0B.c)
 *     GetCurrentThreadId @ 0x1800B03E0 (GetCurrentThreadId.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ @ 0x18017B94C (-Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180180B94 (-zInternalStop@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::Stop(
        fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *this,
        char a2,
        int a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  _BYTE v19[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  int v25; // [rsp+C8h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v28; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v29; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v30; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v31; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v32; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v33; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v34; // [rsp+108h] [rbp-28h] BYREF
  const CHAR *v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  char v37[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+140h] [rbp+10h]
  int v39; // [rsp+148h] [rbp+18h]
  int v40; // [rsp+14Ch] [rbp+1Ch]
  int *v41; // [rsp+150h] [rbp+20h]
  int v42; // [rsp+158h] [rbp+28h]
  int v43; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v44; // [rsp+160h] [rbp+30h]
  int v45; // [rsp+168h] [rbp+38h]
  int v46; // [rsp+16Ch] [rbp+3Ch]
  _BYTE *v47; // [rsp+170h] [rbp+40h]
  int v48; // [rsp+178h] [rbp+48h]
  int v49; // [rsp+17Ch] [rbp+4Ch]
  int *v50; // [rsp+180h] [rbp+50h]
  int v51; // [rsp+188h] [rbp+58h]
  int v52; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 34);
  v7 = v3[18];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v15 = fc::details::FeatureTuningTelemetry::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v22 = a3;
      v19[0] = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v40 = 0;
      v21 = CurrentThreadId;
      v20 = *(_DWORD *)(v18 + 72);
      v27 = 0x1000000LL;
      v50 = &v22;
      v47 = v19;
      v44 = &v21;
      v41 = &v20;
      v38 = &v27;
      v51 = 4;
      v45 = 4;
      v42 = 4;
      v48 = 1;
      v39 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v16,
        byte_18036C447,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  else
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = fc::details::FeatureTuningTelemetry::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v28 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v29 = (const CHAR *)*((_QWORD *)v8 + 14);
      v13 = *((_QWORD *)this + 34);
      v24 = v8[26];
      v30 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v31 = (const CHAR *)*((_QWORD *)v8 + 11);
      v25 = v8[20];
      v32 = (const CHAR *)*((_QWORD *)v8 + 9);
      v26 = v8[8];
      v33 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v20 = *v8;
      v34 = (const CHAR *)*((_QWORD *)v8 + 16);
      v21 = v8[16];
      v35 = (const CHAR *)*((_QWORD *)v8 + 7);
      v22 = v8[2];
      v36 = 0x1000000LL;
      v27 = 0x1000000LL;
      v23 = a3;
      v19[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v11,
        (__int64)&unk_18036C66E,
        v13 + 8,
        v12,
        (__int64)&v27,
        (__int64)&v36,
        (__int64)&v22,
        &v35,
        (__int64)&v21,
        &v34,
        (__int64)&v20,
        &v33,
        (__int64)&v26,
        &v32,
        (__int64)&v25,
        &v31,
        &v30,
        (__int64)&v24,
        &v29,
        &v28,
        (__int64)v19,
        (__int64)&v23);
    }
  }
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
