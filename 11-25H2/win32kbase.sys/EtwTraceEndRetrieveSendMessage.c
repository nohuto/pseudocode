/*
 * XREFs of EtwTraceEndRetrieveSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cp_EtwWriteTransfer
 */

void __fastcall EtwTraceEndRetrieveSendMessage(__int64 a1)
{
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  char v5; // r9

  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1);
    if ( CurrentThreadWin32Thread && *(_QWORD *)CurrentThreadWin32Thread )
    {
      v5 = *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1496LL);
    }
    else
    {
      v5 = -1;
    }
    McTemplateK0cp_EtwWriteTransfer(v3, (const EVENT_DESCRIPTOR *)"S", v4, v5, a1);
  }
}
