/*
 * XREFs of ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E95D0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004B30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800E9EE4 (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE6C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  struct _Mtx_internal_imp_t *v11; // [rsp+30h] [rbp-28h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF

  v6 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  v11 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x800) != 0
    && (qword_1804643C8 & 0x800) == qword_1804643C8 )
  {
    v13 = a3;
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v7,
      (__int64)&unk_1803F87EA,
      v8,
      v9,
      (__int64)&v12,
      (__int64)&v13);
  }
  if ( a3 )
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
    if ( *((_QWORD *)Session + 1) != *((_QWORD *)Session + 2) )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, a2);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 34) )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
    v6 = v11;
  }
  _Mtx_unlock(v6);
}
