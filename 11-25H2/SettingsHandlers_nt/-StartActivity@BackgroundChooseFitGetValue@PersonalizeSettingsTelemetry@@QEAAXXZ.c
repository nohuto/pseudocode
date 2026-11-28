/*
 * XREFs of ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800531A4
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180030D50 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002A24 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002D2B0 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800533BC (-zInternalStart@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     atexit @ 0x18005DD7C (atexit.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x180062C58 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180065AE0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C91A4 (-zInternalRelatedId@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *this)
{
  _DWORD *v2; // rdi
  const GUID *v3; // rax
  char *v4; // rbx
  const struct wil::FailureInfo *v5; // rdx
  __int64 v6; // rdi
  unsigned __int64 v7; // r8
  DWORD v8; // r14d
  unsigned __int64 v9; // rsi
  __int64 i; // rcx
  _QWORD *v11; // rcx
  char *v12; // rax
  signed __int64 v13; // rdx
  signed __int64 v14; // rax
  _RTL_RUN_ONCE *v15; // [rsp+30h] [rbp-89h] BYREF
  int v16; // [rsp+38h] [rbp-81h]
  _BYTE v17[208]; // [rsp+40h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+120h] [rbp+67h] BYREF
  DWORD CurrentThreadId; // [rsp+128h] [rbp+6Fh] BYREF
  LPVOID Context; // [rsp+130h] [rbp+77h] BYREF
  __int64 v21; // [rsp+138h] [rbp+7Fh] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`PersonalizeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v15 = &`PersonalizeSettingsLogging::Instance'::`2'::wrapper;
    Context = &qword_18042D600;
    qword_18042D608 = 0LL;
    byte_18042D610 = 0;
    dword_18042D614 = 0;
    qword_18042D600 = (__int64)&ImmersiveColorTelemetry::`vftable';
    qword_18042D618 = (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    v16 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v15);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v2 > 5u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0LL;
    v3 = (const GUID *)wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v2,
      byte_1803C3C1B,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v3,
      (__int64)&v21,
      (__int64)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    v4 = (char *)this + 288;
    if ( *((_DWORD *)v4 + 6) )
    {
      memset_0(v17, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v17, v5);
    }
    v6 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_20;
    v8 = GetCurrentThreadId();
    v9 = v8 % 0xAuLL;
    for ( i = *(_QWORD *)(v6 + 8 * v9); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == v8 )
      {
        v11 = (_QWORD *)(i + 16);
        goto LABEL_21;
      }
    }
    v12 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL, v7);
    v13 = (signed __int64)v12;
    if ( v12 )
    {
      *(_DWORD *)v12 = v8;
      *((_DWORD *)v12 + 1) = 0;
      *((_QWORD *)v12 + 1) = 0LL;
      v11 = v12 + 16;
      *((_QWORD *)v12 + 2) = 0LL;
      do
      {
        v14 = *(_QWORD *)(v6 + 8 * v9);
        *(_QWORD *)(v13 + 8) = v14;
      }
      while ( v14 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8 * v9), v13, v14) );
    }
    else
    {
LABEL_20:
      v11 = 0LL;
    }
LABEL_21:
    *(_QWORD *)v4 = v11;
    if ( v11 )
    {
      *((_QWORD *)v4 + 2) = *v11;
      *v11 = v4;
      *((_DWORD *)v4 + 6) = GetCurrentThreadId();
    }
  }
}
