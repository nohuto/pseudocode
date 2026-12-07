/*
 * XREFs of EtwTraceUserCreateHandle
 * Callers:
 *     HMAllocObjectEx
 *     HMCreateHandleForObject
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceUserCreateHandle(__int64 a1, int a2, int a3)
{
  __int64 CurrentProcess; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-28h]
  int ProcessSessionId; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v11 = a3;
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    v9 = a2;
    McTemplateK0pqqq_EtwWriteTransfer(v7, &UserCreateHandle, v8, a1, v9, ProcessSessionId, v11);
  }
}
