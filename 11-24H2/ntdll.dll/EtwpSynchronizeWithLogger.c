/*
 * XREFs of EtwpSynchronizeWithLogger
 * Callers:
 *     EtwpFlushUmLogger
 *     EtwpIncrementUmLoggerFile
 *     EtwpStopUmLogger
 *     EtwpUpdateUmLogger
 * Callees:
 *     NtWaitForSingleObject
 *     ZwSetEvent
 */

__int64 __fastcall EtwpSynchronizeWithLogger(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 316) |= a2;
  ZwSetEvent(*(HANDLE *)(a1 + 112), 0LL);
  NtWaitForSingleObject(*(HANDLE *)(a1 + 120), 0, 0LL);
  result = *(unsigned int *)(a1 + 40);
  *(_DWORD *)(a1 + 316) &= ~a2;
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}
