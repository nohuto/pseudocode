/*
 * XREFs of IntPartIsInterruptSteerable
 * Callers:
 *     ProcessorpValidateTargetSet
 * Callees:
 *     __security_check_cookie
 *     KeQueryGroupAffinity_0
 */

__int64 __fastcall IntPartIsInterruptSteerable(__int64 a1, bool *a2)
{
  int InterruptPartitionCount; // eax
  int InterruptPartitionInformation; // ebx
  unsigned int v6; // eax
  unsigned int i; // esi
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v9 = 0;
  if ( *(_WORD *)(a1 + 8) )
  {
    *a2 = 0;
    return 0;
  }
  InterruptPartitionCount = KeQueryInterruptPartitionCount(0LL, (__int64)&v9);
  InterruptPartitionInformation = InterruptPartitionCount;
  if ( InterruptPartitionCount == 259 )
  {
    *a2 = KeQueryGroupAffinity_0(*(_WORD *)(a1 + 8)) == *(_QWORD *)a1;
  }
  else
  {
    if ( InterruptPartitionCount < 0 || (v6 = v9) == 0 )
    {
      *a2 = 0;
      return 0;
    }
    *a2 = 1;
    for ( i = 0; i < v6; ++i )
    {
      InterruptPartitionInformation = KeQueryInterruptPartitionInformation(
                                        *(unsigned __int16 *)(a1 + 8),
                                        i,
                                        (__int64)&v10);
      if ( InterruptPartitionInformation < 0 || (*(_QWORD *)a1 & (unsigned __int64)v10) == 0 )
      {
        *a2 = 0;
        return (unsigned int)InterruptPartitionInformation;
      }
      v6 = v9;
    }
  }
  return (unsigned int)InterruptPartitionInformation;
}
