/*
 * XREFs of ?DetachFromChannel@CInteractionTracker2@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker2::DetachFromChannel(
        CInteractionTrackerBindingManager **this,
        struct CChannelContext *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  CInteractionTrackerBindingManager *v7; // rcx
  CInteractionTracker2 *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    v8 = (CInteractionTracker2 *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v6,
      byte_1803CF0DE,
      a3,
      a4,
      (__int64)&v8);
  }
  *((_BYTE *)this + 829) |= 0x10u;
  v7 = this[131];
  if ( !v7 )
  {
    v7 = (CInteractionTrackerBindingManager *)*((_QWORD *)this[7] + 13);
  }
  CInteractionTrackerBindingManager::ScheduleCleanup(v7, (struct CInteractionTracker2 *)this, a3, a4);
  CNotificationResource::DetachFromChannel((CNotificationResource *)this, a2);
}
