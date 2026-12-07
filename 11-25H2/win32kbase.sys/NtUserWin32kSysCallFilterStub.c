/*
 * XREFs of NtUserWin32kSysCallFilterStub
 * Callers:
 *     <none>
 * Callees:
 *     ??$GenerateNonTerminatingUserModeWerReport@$02@@YAXKPEAXAEAY02_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@2@Z
 *     ?_ShouldCaptureWerReport@@YAHK@Z
 *     ?GetProcessAppContainerSid@@YAPEAGXZ
 *     ?GetProcessCommandLine@@YAPEAGXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EtwSyscallFilterMessage
 *     GreDeleteFastMutex
 */

void __fastcall NtUserWin32kSysCallFilterStub(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  const char *v5; // r12
  char *ProcessAppContainerSid; // rsi
  char *ProcessCommandLine; // rdi
  unsigned int Win32KFilterSet; // eax
  __int64 v9; // r15
  const wchar_t *v10; // r13
  char v11; // r9
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-29h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  const WCHAR *v28; // [rsp+68h] [rbp-11h] BYREF
  const char *v29; // [rsp+70h] [rbp-9h] BYREF
  __int64 v30; // [rsp+78h] [rbp-1h] BYREF
  __int128 v31; // [rsp+80h] [rbp+7h] BYREF
  __int64 v32; // [rsp+90h] [rbp+17h]

  v4 = a2;
  v5 = (const char *)a1;
  ProcessAppContainerSid = GetProcessAppContainerSid(a1, a2, a3, a4);
  ProcessCommandLine = GetProcessCommandLine();
  Win32KFilterSet = PsGetWin32KFilterSet();
  v9 = Win32KFilterSet;
  v10 = &word_14027541C;
  v11 = Win32KFilterSet;
  v12 = &word_14027541C;
  if ( ProcessAppContainerSid )
  {
    v12 = (const WCHAR *)ProcessAppContainerSid;
  }
  v26 = v12;
  if ( ProcessCommandLine )
  {
    v10 = (const wchar_t *)ProcessCommandLine;
  }
  if ( !v5 )
  {
    v5 = (const char *)&unk_14026ACB8;
  }
  EtwSyscallFilterMessage(v5, v12, v10, v11);
  CurrentProcess = PsGetCurrentProcess(v14, v13, v15, v16);
  ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
  DbgPrintEx(0x70u, 4u, "NtUserWin32kSysCallFilterStub: SyscallName='%s', Process='%s'\n", v5, ProcessImageFileName);
  if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v20, v19) + 16LL * (unsigned int)v9 + 58284)
      && (unsigned int)_ShouldCaptureWerReport(v4, v21) )
    {
      *(_QWORD *)&v31 = 41LL;
      *((_QWORD *)&v31 + 1) = v4;
      v32 = v9;
      GenerateNonTerminatingUserModeWerReport<3>(v22, v4, &v31);
    }
    if ( (unsigned int)dword_1402ADFE0 > 5 && tlgKeywordOn((__int64)&dword_1402ADFE0, 0x800000000000LL) )
    {
      v27 = 0x1000000LL;
      v25 = v9;
      v28 = v10;
      v29 = v5;
      v30 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v23,
        byte_1402867A3,
        v24,
        (__int64)&v30,
        (void **)&v29,
        &v26,
        &v28,
        (__int64)&v25,
        (__int64)&v27);
    }
  }
  if ( ProcessAppContainerSid )
  {
    GreDeleteFastMutex(ProcessAppContainerSid);
  }
  if ( ProcessCommandLine )
  {
    GreDeleteFastMutex(ProcessCommandLine);
  }
}
