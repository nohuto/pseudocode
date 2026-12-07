/*
 * XREFs of ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 *     atexit
 *     memset_0
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *this)
{
  __int64 v2; // rdx
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  char *v6; // rbx
  const struct wil::FailureInfo *v7; // rdx
  __int64 v8; // rdi
  DWORD v9; // r14d
  unsigned __int64 v10; // rsi
  __int64 i; // rcx
  _QWORD *v12; // rcx
  char *v13; // rax
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  _RTL_RUN_ONCE *v16; // [rsp+30h] [rbp-89h] BYREF
  int v17; // [rsp+38h] [rbp-81h]
  _BYTE v18[208]; // [rsp+40h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+120h] [rbp+67h] BYREF
  DWORD CurrentThreadId; // [rsp+128h] [rbp+6Fh] BYREF
  LPVOID Context; // [rsp+130h] [rbp+77h] BYREF
  __int64 v22; // [rsp+138h] [rbp+7Fh] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`PersonalizeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v16 = &`PersonalizeSettingsLogging::Instance'::`2'::wrapper;
    Context = &qword_18042D600;
    qword_18042D608 = 0LL;
    byte_18042D610 = 0;
    dword_18042D614 = 0;
    qword_18042D600 = (__int64)&ImmersiveColorTelemetry::`vftable';
    qword_18042D618 = (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    v17 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v16, v2, v3);
  }
  v4 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v4 > 5u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0LL;
    v5 = (const GUID *)wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_1803C3C1B,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v5,
      (__int64)&v22,
      (__int64)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    v6 = (char *)this + 288;
    if ( *((_DWORD *)v6 + 6) )
    {
      memset_0(v18, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v18, v7);
    }
    v8 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      goto LABEL_20;
    }
    v9 = GetCurrentThreadId();
    v10 = v9 % 0xAuLL;
    for ( i = *(_QWORD *)(v8 + 8 * v10); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == v9 )
      {
        v12 = (_QWORD *)(i + 16);
        goto LABEL_21;
      }
    }
    v13 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v14 = (signed __int64)v13;
    if ( v13 )
    {
      *(_DWORD *)v13 = v9;
      *((_DWORD *)v13 + 1) = 0;
      *((_QWORD *)v13 + 1) = 0LL;
      v12 = v13 + 16;
      *((_QWORD *)v13 + 2) = 0LL;
      do
      {
        v15 = *(_QWORD *)(v8 + 8 * v10);
        *(_QWORD *)(v14 + 8) = v15;
      }
      while ( v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8 * v10), v14, v15) );
    }
    else
    {
LABEL_20:
      v12 = 0LL;
    }
LABEL_21:
    *(_QWORD *)v6 = v12;
    if ( v12 )
    {
      *((_QWORD *)v6 + 2) = *v12;
      *v12 = v6;
      *((_DWORD *)v6 + 6) = GetCurrentThreadId();
    }
  }
}
