/*
 * XREFs of DbgkExitProcess
 * Callers:
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     DbgkpSendApiMessage
 *     memset_0
 */

struct _KTHREAD *__fastcall DbgkExitProcess(int a1)
{
  _KPROCESS *Process; // rcx
  struct _KTHREAD *result; // rax
  int v4; // edx
  _DWORD v5[68]; // [rsp+20h] [rbp-128h] BYREF

  memset_0(v5, 0, sizeof(v5));
  Process = KeGetCurrentThread()->ApcState.Process;
  result = KeGetCurrentThread();
  v4 = *((_DWORD *)&result[1].SwapListEntry + 2);
  if ( (v4 & 4) == 0 && Process[1].UserTime && (v4 & 2) != 0 )
  {
    Process[3].ReadyListHead.Flink = *(struct _LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    v5[12] = a1;
    v5[0] = 3407884;
    v5[1] = 8;
    v5[10] = 4;
    return (struct _KTHREAD *)DbgkpSendApiMessage(Process, 0, (__int64)v5);
  }
  return result;
}
