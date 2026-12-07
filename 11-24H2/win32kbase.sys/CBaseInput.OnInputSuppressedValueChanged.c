/*
 * XREFs of ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _tlgKeywordOn
 */

void __fastcall CBaseInput::OnInputSuppressedValueChanged(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 i; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 3064), 0);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 3072); i; i = *(_QWORD *)(i + 56) )
  {
    if ( v2 )
    {
      *(_DWORD *)(i + 2328) = 0;
    }
    else if ( *(_DWORD *)(i + 2328)
           && (unsigned int)dword_1402AD018 > 5
           && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
    {
      v10 = v8;
      v11 = (unsigned __int16 *)(i + 192);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>>(
        v7,
        byte_14028CF99,
        v8,
        v9,
        &v11,
        (__int64)&v10);
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 3064), 0);
}
