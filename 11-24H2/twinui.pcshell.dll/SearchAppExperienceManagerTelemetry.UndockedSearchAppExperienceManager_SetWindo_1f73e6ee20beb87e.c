/*
 * XREFs of ?StartActivity@UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAAXAEBUtagRECT@@0@Z
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::StartActivity(
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // rdi
  LONG right; // eax
  LONG bottom; // r9d
  LONG v10; // r8d
  LONG left; // ecx
  LONG v12; // eax
  LONG v13; // ecx
  LONG v14; // eax
  const GUID *v15; // rax
  LONG top; // [rsp+70h] [rbp+17h] BYREF
  LONG v17; // [rsp+74h] [rbp+1Bh] BYREF
  LONG v18; // [rsp+78h] [rbp+1Fh] BYREF
  LONG v19; // [rsp+7Ch] [rbp+23h] BYREF
  LONG v20; // [rsp+80h] [rbp+27h] BYREF
  LONG v21; // [rsp+84h] [rbp+2Bh] BYREF
  DWORD CurrentThreadId; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+90h] [rbp+37h] BYREF
  LONG v24; // [rsp+C0h] [rbp+67h] BYREF
  LONG v25; // [rsp+D8h] [rbp+7Fh] BYREF

  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = SearchAppLauncherLogging::Provider(v6);
  if ( *(_DWORD *)v7 > 5u )
  {
    right = a2->right;
    bottom = a3->bottom;
    v10 = a3->right;
    top = a3->top;
    left = a3->left;
    v19 = right;
    v12 = a2->top;
    v17 = left;
    v13 = a2->bottom;
    v20 = v12;
    v14 = a2->left;
    v18 = v13;
    v21 = v14;
    v24 = bottom;
    v25 = v10;
    v23 = 0x1000000LL;
    CurrentThreadId = GetCurrentThreadId();
    v15 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      byte_180860CDD,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v15,
      (__int64)&v23,
      (__int64)&CurrentThreadId,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&top,
      (__int64)&v25,
      (__int64)&v24);
  }
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
