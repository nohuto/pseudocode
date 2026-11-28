/*
 * XREFs of ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041148
 * Callers:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x18003EF20 (--1ViewInfoAuto@@QEAA@XZ.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFD0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800D08A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x180105C30 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___::_ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___ @ 0x1801091D4 (wil--details--ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___--_ScopeExitFn__lambda_7991.c)
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180265A48 (_lambda_53908e5c968a2c81e13f162f75a1ea49_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802690FC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run @ 0x18026A590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--Run.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18026E250 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026E840 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$10 @ 0x1803B7BE7 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$10.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$100 @ 0x1803BE77A (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--catch$100.c)
 * Callees:
 *     ?Provider@ModalExperienceManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x18003F9B8 (-Provider@ModalExperienceManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18009E1A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg_(
        ModalExperienceManagerTelemetry *this,
        ModalExperienceManagerTelemetry *a2)
{
  const struct _tlgProvider_t *v3; // rax
  int v4; // r9d
  ModalExperienceManagerTelemetry *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v3 = ModalExperienceManagerTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v5 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (_DWORD)v3,
      (unsigned int)&unk_18046F582,
      0,
      v4,
      (__int64)&v5);
  }
}
