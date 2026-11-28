/*
 * XREFs of TcpNlClientCleanupInterface @ 0x140127F60
 * Callers:
 *     <none>
 * Callees:
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 */

void __fastcall TcpNlClientCleanupInterface(__int64 a1)
{
  volatile signed __int64 *v1; // rdi
  __int64 v2; // rbx

  v1 = *(volatile signed __int64 **)(*(_QWORD *)(a1 + 8) + 24LL);
  if ( v1 )
  {
    v2 = _InterlockedDecrement64(v1 + 23);
    if ( v2 < 0 )
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v2, (__int64)v1);
    if ( !v2 )
      ExFreePoolWithTag((PVOID)v1, 0);
  }
}
