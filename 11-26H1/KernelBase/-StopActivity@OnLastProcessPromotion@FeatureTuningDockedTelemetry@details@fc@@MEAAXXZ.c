/*
 * XREFs of ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ @ 0x18017CF90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180001B30 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180001B30.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180065EF8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18012EEE0 (-get@-$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTeleme.c)
 *     ?zInternalStop@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180180B54 (-zInternalStop@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 */

void __fastcall fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StopActivity(
        fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  _DWORD *v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+A0h] [rbp-80h] BYREF
  int v18; // [rsp+A4h] [rbp-7Ch] BYREF
  const WCHAR *v19; // [rsp+A8h] [rbp-78h] BYREF
  const CHAR *v20; // [rsp+B0h] [rbp-70h] BYREF
  const WCHAR *v21; // [rsp+B8h] [rbp-68h] BYREF
  const CHAR *v22; // [rsp+C0h] [rbp-60h] BYREF
  const CHAR *v23; // [rsp+C8h] [rbp-58h] BYREF
  const WCHAR *v24; // [rsp+D0h] [rbp-50h] BYREF
  const CHAR *v25; // [rsp+D8h] [rbp-48h] BYREF
  const CHAR *v26; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v28[6]; // [rsp+F0h] [rbp-30h] BYREF
  DWORD v29; // [rsp+130h] [rbp+10h] BYREF
  int v30; // [rsp+138h] [rbp+18h] BYREF
  __int64 v31; // [rsp+140h] [rbp+20h] BYREF
  int v32; // [rsp+148h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || v1 == -80 )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v12 = wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(v11, v10);
    v13 = (_DWORD *)v12[1];
    if ( *v13 > 5u && tlgKeywordOn(v12[1], 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v29 = CurrentThreadId;
      v30 = *(_DWORD *)(v15 + 72);
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        (__int64)&unk_18036DCE4,
        v15 + 8,
        v16,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  else
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v6 = (_DWORD *)wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(v5, v4)[1];
    if ( *v6 > 5u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
    {
      v9 = *((_QWORD *)this + 34);
      v19 = *(const WCHAR **)(v1 + 200);
      v20 = *(const CHAR **)(v1 + 192);
      v29 = *(_DWORD *)(v1 + 184);
      v21 = *(const WCHAR **)(v1 + 176);
      v22 = *(const CHAR **)(v1 + 168);
      v30 = *(_DWORD *)(v1 + 160);
      v23 = *(const CHAR **)(v1 + 152);
      LODWORD(v31) = *(_DWORD *)(v1 + 112);
      v24 = *(const WCHAR **)(v1 + 104);
      v32 = *(_DWORD *)(v1 + 80);
      v25 = *(const CHAR **)(v1 + 208);
      v17 = *(_DWORD *)(v1 + 144);
      v26 = *(const CHAR **)(v1 + 136);
      v18 = *(_DWORD *)(v1 + 88);
      v27 = 0x1000000LL;
      v28[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        (__int64)&unk_18036DF93,
        v9 + 8,
        v8,
        (__int64)v28,
        (__int64)&v27,
        (__int64)&v18,
        &v26,
        (__int64)&v17,
        &v25,
        (__int64)&v32,
        &v24,
        (__int64)&v31,
        &v23,
        (__int64)&v30,
        &v22,
        &v21,
        (__int64)&v29,
        &v20,
        &v19);
    }
  }
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
