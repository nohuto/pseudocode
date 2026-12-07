/*
 * XREFs of PfpPartitionLogEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     PfLogEvent
 */

__int64 __fastcall PfpPartitionLogEventCallback(__int64 a1, __int64 a2)
{
  size_t Size; // [rsp+20h] [rbp-18h]

  LODWORD(Size) = *(_DWORD *)(a2 + 8);
  return PfLogEvent(a1, *(_DWORD *)a2, *(_DWORD *)(a2 + 4), *(const void **)(a2 + 16), Size);
}
