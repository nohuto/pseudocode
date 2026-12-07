/*
 * XREFs of EtwTraceRetrieveQueueEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cppqp_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrieveQueueEventMessage(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdi
  int v3; // esi
  __int64 v4; // rbp
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // r9

  v1 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_DWORD *)(a1 + 96);
    v4 = *(_QWORD *)(a1 + 104);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1);
    if ( CurrentThreadWin32Thread && *(_QWORD *)CurrentThreadWin32Thread )
    {
      v8 = *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1496LL);
    }
    else
    {
      v8 = -1;
    }
    McTemplateK0cppqp_EtwWriteTransfer(v6, &RetrieveQueueEventMessage, v7, v8, v1, v4, v3, v2);
  }
}
