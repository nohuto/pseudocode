/*
 * XREFs of ExQueueWorkItemFromIo
 * Callers:
 *     IoQueueWorkItem
 *     IoQueueWorkItemEx
 * Callees:
 *     ExpQueueWorkItem
 *     KeBugCheckEx
 */

__int64 __fastcall ExQueueWorkItemFromIo(_QWORD *BugCheckParameter2, int a2)
{
  ULONG_PTR v3; // r9
  ULONG_PTR v4; // rdi
  int v5; // r8d
  __int64 result; // rax

  if ( *BugCheckParameter2 )
  {
    KeBugCheckEx(0xE4u, 1uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  if ( (unsigned int)(a2 - 7) <= 0x18 || a2 >= 64 )
  {
    KeBugCheckEx(0xE4u, 6uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  v3 = BugCheckParameter2[2];
  if ( v3 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0xE4u, 7uLL, (ULONG_PTR)BugCheckParameter2, v3, 0LL);
  }
  v4 = a2;
  if ( (unsigned int)a2 >= 7 )
  {
    v5 = a2 - 32;
  }
  else
  {
    v5 = *(_DWORD *)&ExpBuiltinPriorities[2 * a2];
  }
  result = ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), (__int64)BugCheckParameter2, v5, 0xFFFFFFFF, 1);
  if ( !(_BYTE)result )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, v4, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
