/*
 * XREFs of HalpInterruptAffinityIsSteerable
 * Callers:
 *     HalGetMessageRoutingInfo
 * Callees:
 *     KeQueryInterruptPartitionInformation
 */

__int64 __fastcall HalpInterruptAffinityIsSteerable(__int64 a1, bool *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned int v6; // ebp
  int InterruptPartitionInformation; // edx
  unsigned int i; // esi
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v3 = *(unsigned __int16 *)(a1 + 8);
  if ( (_WORD)v3 )
  {
    goto LABEL_10;
  }
  if ( !KiIntPartInitialized )
  {
    InterruptPartitionInformation = 259;
    if ( (_WORD)KeActiveProcessors )
    {
      v2 = *((_QWORD *)&KeActiveProcessors + v3 + 1);
    }
    *a2 = v2 == *(_QWORD *)a1;
    return (unsigned int)InterruptPartitionInformation;
  }
  if ( KiInterruptPartitions
    && (v6 = *(unsigned __int8 *)(KiInterruptPartitions + 2),
        InterruptPartitionInformation = 0,
        *(_BYTE *)(KiInterruptPartitions + 2)) )
  {
    *a2 = 1;
    for ( i = 0; i < v6; ++i )
    {
      InterruptPartitionInformation = KeQueryInterruptPartitionInformation(0, i, (__int64)&v10);
      if ( InterruptPartitionInformation < 0 || (*(_QWORD *)a1 & (unsigned __int64)v10) == 0 )
      {
        goto LABEL_11;
      }
    }
  }
  else
  {
LABEL_10:
    InterruptPartitionInformation = 0;
LABEL_11:
    *a2 = 0;
  }
  return (unsigned int)InterruptPartitionInformation;
}
