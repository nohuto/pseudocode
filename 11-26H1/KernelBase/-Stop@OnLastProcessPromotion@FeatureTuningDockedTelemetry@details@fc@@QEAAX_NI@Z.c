/*
 * XREFs of ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017CCAC
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017E400 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800033E0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800033E0.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048EF4 (-IgnoreCurrentThread@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0B.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18012EEE0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?zInternalStop@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180180B54 (-zInternalStop@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::Stop(
        fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *this,
        char a2,
        int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rax
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  _BYTE v20[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v21; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  int v24; // [rsp+C0h] [rbp-70h] BYREF
  int v25; // [rsp+C4h] [rbp-6Ch] BYREF
  int v26; // [rsp+C8h] [rbp-68h] BYREF
  int v27; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v29; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v30; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v31; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v32; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v33; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v34; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v35; // [rsp+108h] [rbp-28h] BYREF
  const CHAR *v36; // [rsp+110h] [rbp-20h] BYREF
  __int64 v37; // [rsp+118h] [rbp-18h] BYREF
  char v38[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v39; // [rsp+140h] [rbp+10h]
  __int64 v40; // [rsp+148h] [rbp+18h]
  int *v41; // [rsp+150h] [rbp+20h]
  __int64 v42; // [rsp+158h] [rbp+28h]
  DWORD *v43; // [rsp+160h] [rbp+30h]
  __int64 v44; // [rsp+168h] [rbp+38h]
  _BYTE *v45; // [rsp+170h] [rbp+40h]
  __int64 v46; // [rsp+178h] [rbp+48h]
  int *v47; // [rsp+180h] [rbp+50h]
  __int64 v48; // [rsp+188h] [rbp+58h]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || v3 == -80 )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v16 = wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(v15, v14);
    v17 = (_DWORD *)v16[1];
    if ( *v17 > 5u && tlgKeywordOn(v16[1], 0x400000000000LL) )
    {
      v23 = a3;
      v20[0] = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v48 = 4LL;
      v46 = 1LL;
      v21 = *(_DWORD *)(v19 + 72);
      v28 = 0x1000000LL;
      v47 = &v23;
      v45 = v20;
      v43 = &v22;
      v41 = &v21;
      v39 = &v28;
      v44 = 4LL;
      v42 = 4LL;
      v40 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v17,
        byte_18036DED5,
        (const GUID *)(v19 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v10 = (_DWORD *)wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(v9, v8)[1];
    if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v29 = *(const WCHAR **)(v3 + 200);
      v30 = *(const CHAR **)(v3 + 192);
      v13 = *((_QWORD *)this + 34);
      v25 = *(_DWORD *)(v3 + 184);
      v31 = *(const WCHAR **)(v3 + 176);
      v32 = *(const CHAR **)(v3 + 168);
      v26 = *(_DWORD *)(v3 + 160);
      v33 = *(const CHAR **)(v3 + 152);
      v27 = *(_DWORD *)(v3 + 112);
      v34 = *(const WCHAR **)(v3 + 104);
      v21 = *(_DWORD *)(v3 + 80);
      v35 = *(const CHAR **)(v3 + 208);
      v22 = *(_DWORD *)(v3 + 144);
      v36 = *(const CHAR **)(v3 + 136);
      v23 = *(_DWORD *)(v3 + 88);
      v37 = 0x1000000LL;
      v28 = 0x1000000LL;
      v24 = a3;
      v20[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v11,
        (__int64)&unk_18036E0FC,
        v13 + 8,
        v12,
        (__int64)&v28,
        (__int64)&v37,
        (__int64)&v23,
        &v36,
        (__int64)&v22,
        &v35,
        (__int64)&v21,
        &v34,
        (__int64)&v27,
        &v33,
        (__int64)&v26,
        &v32,
        &v31,
        (__int64)&v25,
        &v30,
        &v29,
        (__int64)v20,
        (__int64)&v24);
    }
  }
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
