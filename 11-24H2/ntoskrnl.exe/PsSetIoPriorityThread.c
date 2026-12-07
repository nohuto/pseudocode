/*
 * XREFs of PsSetIoPriorityThread
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CmpSetIoPriorityThread
 *     IoApplyPriorityInfoThread
 *     IoSetIoPriorityHintIntoThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 * Callees:
 *     EtwTracePriority
 *     KeAbProcessBaseIoPriorityChangeInternal
 */

__int64 __fastcall PsSetIoPriorityThread(__int64 a1, int a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // ebp
  unsigned int v7; // ebx

  v4 = *(_DWORD *)(a1 + 1440);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1440), (a2 << 9) | v4 & 0xFFFFF1FF, v4);
  }
  while ( v4 != v5 );
  v6 = 0;
  v7 = (v5 >> 9) & 7;
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 )
  {
    EtwTracePriority(a1, 0x534u, v7, a2, 0LL);
  }
  if ( a2 != v7 )
  {
    if ( a2 < 2 )
    {
      if ( v7 >= 2 )
      {
        goto LABEL_10;
      }
    }
    else if ( v7 < 2 )
    {
      v6 = 1;
LABEL_10:
      KeAbProcessBaseIoPriorityChangeInternal(a1, v6);
    }
  }
  return v7;
}
