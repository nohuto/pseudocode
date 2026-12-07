/*
 * XREFs of PfpLogEventRequest
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     MmGetDefaultPagePriority
 *     MmIssueMemoryListCommand
 *     PfGenerateTrace
 *     PfLogEvent
 *     PfpPartitionToParent
 *     PfTSetTracingPriority
 */

__int64 __fastcall PfpLogEventRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int DefaultPagePriority; // edx
  int v7; // esi
  ULONG **v8; // rax
  unsigned int v9; // r9d
  size_t Size; // [rsp+20h] [rbp-18h]

  if ( (*(_DWORD *)(a2 + 4) & 0x1Fu) - 2 <= 1 )
  {
    v5 = *(_QWORD *)(a2 + 16);
    *(_OWORD *)v5 = *(_OWORD *)(a1 + 688);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 704);
    if ( (*(_DWORD *)(a2 + 4) & 0x1F) == 2 )
    {
      DefaultPagePriority = (*(_DWORD *)(v5 + 24) >> 5) & 7;
    }
    else
    {
      DefaultPagePriority = MmGetDefaultPagePriority(a1, v5, a3);
    }
    PfTSetTracingPriority(a1, DefaultPagePriority);
  }
  if ( (*(_BYTE *)(a2 + 4) & 0x1F) == 0x1B && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL) & 3) == 1 )
  {
    _InterlockedAnd((_DWORD *)&xmmword_140F0F648 + 1, 0xFFFFFFFE);
  }
  v7 = dword_140E6718C
     + ((((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
       + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    v8 = (ULONG **)PfpPartitionToParent(a1);
    MmIssueMemoryListCommand((v9 >> 1) & 1, 0, v8);
    PfGenerateTrace(a1, 0);
  }
  LODWORD(Size) = *(_DWORD *)(a2 + 4) >> 7;
  return PfLogEvent(a1, *(_DWORD *)(a2 + 4) & 0x1F, v7, *(const void **)(a2 + 16), Size);
}
