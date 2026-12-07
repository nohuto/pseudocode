/*
 * XREFs of EtwTraceEndAppMessageProcessing
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cd_EtwWriteTransfer
 */

void __fastcall EtwTraceEndAppMessageProcessing(__int64 a1)
{
  int v1; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  char v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v1 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
    if ( CurrentThreadWin32Thread && (v3 = *CurrentThreadWin32Thread) != 0 )
    {
      v5 = *(_BYTE *)(v3 + 1496);
    }
    else
    {
      v5 = -1;
    }
    LODWORD(v6) = v1;
    McTemplateK0cd_EtwWriteTransfer(v3, &EndAppMessageProcessing, v4, v5, v6);
  }
}
