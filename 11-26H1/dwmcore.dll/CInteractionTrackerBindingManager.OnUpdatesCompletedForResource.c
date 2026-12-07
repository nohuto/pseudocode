/*
 * XREFs of ?OnUpdatesCompletedForResource@CInteractionTrackerBindingManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall CInteractionTrackerBindingManager::OnUpdatesCompletedForResource(
        CInteractionTrackerBindingManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  __int64 v6; // rcx
  CInteractionTrackerBindingManager *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    v9 = v4;
    v8 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v6,
      byte_1803CF723,
      a3,
      a4,
      (__int64)&v8,
      (__int64)&v9);
  }
  *((_DWORD *)this + 36) = v4;
  CInteractionTrackerBindingManager::TryCleanTrackers(this, a2, a3, a4);
  return 0LL;
}
