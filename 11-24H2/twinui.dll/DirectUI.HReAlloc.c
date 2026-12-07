/*
 * XREFs of ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z
 * Callers:
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAI@Z
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HReAlloc(DirectUI *this, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapReAlloc(ProcessHeap, 0, this, a2);
}
