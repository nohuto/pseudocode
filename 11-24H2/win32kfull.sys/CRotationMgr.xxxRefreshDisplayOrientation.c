/*
 * XREFs of ?xxxRefreshDisplayOrientation@CRotationMgr@@UEAAXXZ
 * Callers:
 *     ?xxxRefreshDisplayOrientation@CDispBrokerRotationMgr@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?xxxSetAutoRotationConvertible@CRotationMgr@@QEAAXH@Z
 *     ?xxxSetAutoRotationDocked@CRotationMgr@@QEAAXH@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 */

void __fastcall CRotationMgr::xxxRefreshDisplayOrientation(CRotationMgr *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // esi
  unsigned int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000001LL) )
  {
    v9 = *((_DWORD *)this + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC98,
      byte_14038707F,
      v2,
      v3,
      (__int64)&v9);
  }
  v4 = *((_DWORD *)this + 6);
  v5 = *((_DWORD *)this + 5);
  UserSessionState = W32GetUserSessionState(this);
  CRotationMgr::xxxSetAutoRotationConvertible(
    this,
    (*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2236LL) >> 3) & 1);
  v8 = W32GetUserSessionState(v7);
  CRotationMgr::xxxSetAutoRotationDocked(this, (*(_DWORD *)(*(_QWORD *)(v8 + 21056) + 2236LL) >> 4) & 1);
  if ( !__PAIR64__(*((_DWORD *)this + 6), v5) )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}
