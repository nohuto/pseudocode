/*
 * XREFs of NtUserMessageBeep
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     xxxMessageBeep
 */

LOGICAL NtUserMessageBeep(ULONG Type)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  LOGICAL v5; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v11; // [rsp+50h] [rbp+18h] BYREF

  EnterCrit(0LL, 0LL);
  v5 = xxxMessageBeep(Type, v2);
  if ( v5 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v9 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v4 = -*(_QWORD *)CurrentProcessWin32Process;
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v9 = v3 & CurrentProcessWin32Process;
    }
    if ( (unsigned int)dword_1403BEC98 > 4 )
    {
      v11 = (const wchar_t *)(v9 + 984);
      v10 = *(_DWORD *)(v9 + 56);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v4,
        byte_14038A2DB,
        v9,
        v8,
        (__int64)&v10,
        &v11);
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
