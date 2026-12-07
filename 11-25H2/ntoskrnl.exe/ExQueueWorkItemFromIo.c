/*
 * XREFs of ExQueueWorkItemFromIo
 * Callers:
 *     IoQueueWorkItem
 *     IoQueueWorkItem2
 *     IoQueueWorkItemEx
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     ExpQueueWorkItem
 *     KeBugCheckEx
 */

__int64 __fastcall ExQueueWorkItemFromIo(_QWORD *BugCheckParameter2, int a2, unsigned int a3)
{
  ULONG_PTR v4; // r9
  ULONG_PTR v5; // rdi
  int v6; // edx
  __int64 result; // rax

  if ( *BugCheckParameter2 )
  {
    KeBugCheckEx(0xE4u, 1uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  if ( (unsigned int)(a2 - 7) <= 0x18 || a2 >= 64 )
  {
    KeBugCheckEx(0xE4u, 6uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  v4 = BugCheckParameter2[2];
  if ( v4 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0xE4u, 7uLL, (ULONG_PTR)BugCheckParameter2, v4, 0LL);
  }
  v5 = a2;
  if ( (unsigned int)a2 >= 7 )
  {
    v6 = a2 - 32;
  }
  else
  {
    v6 = *((_DWORD *)ExpBuiltinPriorities + a2);
  }
  result = ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), (__int64)BugCheckParameter2, v6, a3, 1);
  if ( !(_BYTE)result )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, v5, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
