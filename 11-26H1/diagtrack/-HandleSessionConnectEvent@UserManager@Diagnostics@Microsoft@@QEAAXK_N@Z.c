/*
 * XREFs of ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18013BAEC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E44 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18013D89C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18013E4EC (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  _Mtx_t v11; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+38h] [rbp-10h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, (__int64)this + 8);
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x800) != 0
    && (qword_1804793D0 & 0x800) == qword_1804793D0 )
  {
    v14 = a3;
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v6,
      (__int64)&unk_180409623,
      v7,
      v8,
      (__int64)&v13,
      (__int64)&v14);
  }
  if ( !a3 )
  {
    if ( a2 != (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 70) )
      goto LABEL_4;
    v9 = -1;
    goto LABEL_11;
  }
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  if ( *((_QWORD *)Session + 1) != *((_QWORD *)Session + 2) )
  {
    v9 = a2;
LABEL_11:
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v9);
  }
LABEL_4:
  if ( v12 )
    _Mtx_unlock(v11);
}
