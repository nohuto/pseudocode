/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_13_::_lambda_1_::operator() @ 0x18027FF48
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_13_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_13_::_lambda_1___ @ 0x18027EB00 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--StartCustomTrace_--_13_--_lamb.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800E05F8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_13_::_lambda_1_::operator()(__int64 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
    {
      v2 = (_QWORD *)a1[1];
      v6 = *(_QWORD *)a1[2];
      v7 = (**(__int64 (__fastcall ***)(_QWORD))*v2)(*v2);
      v8 = *a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v3,
        (__int64)&unk_18040F108,
        v4,
        v5,
        &v8,
        (__int64)&v7,
        (__int64)&v6);
    }
  }
}
