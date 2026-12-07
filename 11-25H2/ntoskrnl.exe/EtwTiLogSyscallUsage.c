/*
 * XREFs of EtwTiLogSyscallUsage
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSystemDebugControl
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     ObFastDereferenceObject
 *     PsGetSessionId
 *     PsReferencePrimaryTokenWithTag
 *     RtlIsSandboxedToken
 *     SeTokenIsAdmin
 */

void __fastcall EtwTiLogSyscallUsage(int a1, unsigned int a2)
{
  KPROCESSOR_MODE PreviousMode; // r14
  struct _KTHREAD *CurrentThread; // r15
  __int64 Process; // rsi
  int v5; // eax
  void *v6; // rdi
  BOOLEAN IsAdmin; // bl
  int v8; // ebx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  REGHANDLE v13; // rcx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[11]; // [rsp+58h] [rbp-B0h] BYREF

  v17 = 0LL;
  v15 = a2;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( a1 >= 0 )
    {
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_SYSCALL_USAGE) )
      {
        if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x10000000000uLL) )
        {
          CurrentThread = KeGetCurrentThread();
          Process = (__int64)CurrentThread->ApcState.Process;
          v5 = *(_DWORD *)(Process + 2016);
          if ( !_bittest(&v5, v15) && !_interlockedbittestandset((volatile signed __int32 *)(Process + 2016), v15) )
          {
            v6 = (void *)PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
            IsAdmin = SeTokenIsAdmin(v6);
            ObFastDereferenceObject((signed __int64 *)(Process + 584), (ULONG_PTR)v6, 1953261124LL);
            if ( !IsAdmin )
            {
              v8 = EtwpTiFillProcessIdentity(UserData, Process, &v17);
              v9 = EtwpTiFillThreadIdentity((__int64)&UserData[v8], (__int64)CurrentThread) + v8;
              LODWORD(v16) = PsGetSessionId(Process);
              v10 = v9;
              *(&UserData[0].Reserved + 1 * v10) = 0;
              UserData[v10].Ptr = (ULONGLONG)&v16;
              UserData[v10].Size = 4;
              v11 = v9 + 1;
              v9 += 2;
              v11 *= 2LL;
              *(&UserData[0].Reserved + 2 * v11) = 0;
              *(&UserData[0].Ptr + v11) = (ULONGLONG)&v15;
              *(&UserData[0].Size + 2 * v11) = 4;
              LOBYTE(v14) = RtlIsSandboxedToken(0LL, PreviousMode);
              v12 = v9;
              *(&UserData[0].Reserved + 1 * v12) = 0;
              UserData[v12].Ptr = (ULONGLONG)&v14;
              v13 = EtwThreatIntProvRegHandle;
              UserData[v12].Size = 1;
              EtwWrite(v13, &THREATINT_PROCESS_SYSCALL_USAGE, 0LL, v9 + 1, UserData);
            }
          }
        }
      }
    }
  }
}
