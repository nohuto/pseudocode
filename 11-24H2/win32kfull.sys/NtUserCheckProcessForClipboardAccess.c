/*
 * XREFs of NtUserCheckProcessForClipboardAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     _tlgKeywordOn
 *     UserSetLastError
 */

NTSTATUS NtUserCheckProcessForClipboardAccess(ULONG ProcessId, PULONG GrantedAccess)
{
  NTSTATUS v4; // edi
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  ULONG64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 ProcessInfo; // r14
  __int64 v12; // rcx
  __int64 i; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  ULONG64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v23[24]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h]
  int v25; // [rsp+C0h] [rbp+8h] BYREF
  const wchar_t *v26; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  LODWORD(v5) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v22, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v23, ProcessId, 1024, v6, 1);
  if ( v24 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v23)) != 0 )
  {
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v23, v10);
    for ( i = *(_QWORD *)(ProcessInfo + 336); i; i = *(_QWORD *)(i + 712) )
    {
      LODWORD(v5) = InForegroundQueue((const struct tagPROCESSINFO **)i, 1);
      if ( (_DWORD)v5 )
      {
        break;
      }
    }
    if ( !(_DWORD)v5 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      v15 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v15 = v8 & CurrentProcessWin32Process;
      }
      v16 = v15 + 300;
      if ( !v15 )
      {
        v16 = 4LL;
      }
      if ( !*(_DWORD *)v16 )
      {
        v17 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        v18 = *(_DWORD *)(ProcessInfo + 1076);
        if ( v18 <= (unsigned int)v17 )
        {
          v5 = (unsigned int)v17 - v18 <= 0x1F4;
        }
        if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
        {
          v26 = (const wchar_t *)(ProcessInfo + 984);
          v25 = v5;
          v27 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v19,
            byte_140389CDE,
            v20,
            (__int64)&v27,
            (__int64)&v25,
            &v26);
        }
      }
    }
    v4 = STATUS_WAIT_1;
    v9 = MmUserProbeAddress;
    if ( (unsigned __int64)GrantedAccess >= MmUserProbeAddress )
    {
      GrantedAccess = (PULONG)MmUserProbeAddress;
    }
    *GrantedAccess = v5;
  }
  else
  {
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v23, v7);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
