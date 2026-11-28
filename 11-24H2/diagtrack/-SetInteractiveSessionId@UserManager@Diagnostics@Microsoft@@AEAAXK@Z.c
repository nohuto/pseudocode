/*
 * XREFs of ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800E9F04
 * Callers:
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E95F0 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96E4 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003DC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(
        Microsoft::Diagnostics::UserManager *this,
        __int32 a2)
{
  int v2; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // [rsp+40h] [rbp+8h] BYREF
  __int32 v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 34);
  _InterlockedExchange((volatile __int32 *)this + 34, a2);
  if ( a2 != v2 )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 2048LL) )
    {
      v12 = a2;
      v11 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        (__int64)&unk_1803FA90D,
        v6,
        v7,
        (__int64)&v11,
        (__int64)&v12);
    }
    v8 = *((_QWORD *)this + 23);
    v9 = *((_QWORD *)this + 24);
    while ( v8 != v9 )
    {
      v10 = *(_QWORD *)(v8 + 56);
      v12 = a2;
      if ( !v10 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x1800E9FC9LL);
      }
      (*(void (__fastcall **)(__int64, __int32 *))(*(_QWORD *)v10 + 16LL))(v10, &v12);
      v8 += 64LL;
    }
  }
}
