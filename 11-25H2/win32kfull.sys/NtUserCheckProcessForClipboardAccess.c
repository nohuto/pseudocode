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
  ULONG64 v8; // rcx
  unsigned __int64 ProcessInfo; // r14
  __int64 v10; // rcx
  __int64 i; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  ULONG64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v22; // [rsp+58h] [rbp-60h]
  int v23; // [rsp+C0h] [rbp+8h] BYREF
  const wchar_t *v24; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  LODWORD(v5) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v20, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v21, ProcessId, 1024, v6, 1);
  if ( v22 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v21)) != 0 )
  {
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v21);
    for ( i = *(_QWORD *)(ProcessInfo + 336); i; i = *(_QWORD *)(i + 712) )
    {
      LODWORD(v5) = InForegroundQueue((const struct tagPROCESSINFO **)i, 1u);
      if ( (_DWORD)v5 )
      {
        break;
      }
    }
    if ( !(_DWORD)v5 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      v13 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v13 = v7 & CurrentProcessWin32Process;
      }
      v14 = v13 + 300;
      if ( !v13 )
      {
        v14 = 4LL;
      }
      if ( !*(_DWORD *)v14 )
      {
        v15 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        v16 = *(_DWORD *)(ProcessInfo + 1076);
        if ( v16 <= (unsigned int)v15 )
        {
          v5 = (unsigned int)v15 - v16 <= 0x1F4;
        }
        if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
        {
          v24 = (const wchar_t *)(ProcessInfo + 984);
          v23 = v5;
          v25 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v17,
            byte_14038ACDE,
            v18,
            (__int64)&v25,
            (__int64)&v23,
            &v24);
        }
      }
    }
    v4 = STATUS_WAIT_1;
    v8 = MmUserProbeAddress;
    if ( (unsigned __int64)GrantedAccess >= MmUserProbeAddress )
    {
      GrantedAccess = (PULONG)MmUserProbeAddress;
    }
    *GrantedAccess = v5;
  }
  else
  {
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v21);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
