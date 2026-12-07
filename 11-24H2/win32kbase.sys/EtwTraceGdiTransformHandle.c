/*
 * XREFs of EtwTraceGdiTransformHandle
 * Callers:
 *     HmgModifyHandleType
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceGdiTransformHandle(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+28h] [rbp-20h]
  int ProcessSessionId; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+38h] [rbp-10h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v14 = a4;
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    v12 = a3;
    McTemplateK0ppqqq_EtwWriteTransfer(v10, v9, v11, a1, a2, v12, ProcessSessionId, v14);
  }
}
