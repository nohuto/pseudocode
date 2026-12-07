/*
 * XREFs of ?OnUpdatesCompletedForResource@CInteractionTracker2@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CInteractionTracker2::OnUpdatesCompletedForResource(
        CInteractionTrackerBindingManager **this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  CInteractionTrackerBindingManager *v7; // rcx
  CInteractionTracker2 *v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    v10 = a2;
    v9 = (CInteractionTracker2 *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v6,
      byte_1803CF4A4,
      a3,
      a4,
      (__int64)&v9,
      (__int64)&v10);
  }
  v7 = this[131];
  *((_DWORD *)this + 226) = a2;
  if ( !v7 )
  {
    v7 = (CInteractionTrackerBindingManager *)*((_QWORD *)this[7] + 13);
  }
  CInteractionTrackerBindingManager::ScheduleCleanup(v7, (struct CInteractionTracker2 *)this, a3, a4);
  return 0LL;
}
