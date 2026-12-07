/*
 * XREFs of Isoch_DoesStageContainDequeuePointer
 * Callers:
 *     Isoch_FindTrbMatch
 * Callees:
 *     TR_DoesSegmentContainDequeuePointer
 */

char __fastcall Isoch_DoesStageContainDequeuePointer(__int64 a1, signed __int64 a2)
{
  __int64 *v3; // r8
  int v4; // edx
  __int64 v5; // r10
  bool DoesSegmentContainDequeuePointer; // al
  char v7; // r11
  char v8; // cl

  v3 = *(__int64 **)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 88);
  while ( (__int64 *)(a1 + 24) != v3 )
  {
    v5 = v3[3];
    if ( a2 >= v5 + (unsigned int)(16 * v4) && a2 < v5 + *((unsigned int *)v3 + 11) )
    {
      return 1;
    }
    v3 = (__int64 *)*v3;
    v4 = 0;
  }
  DoesSegmentContainDequeuePointer = TR_DoesSegmentContainDequeuePointer(
                                       *(_QWORD *)(a1 + 96),
                                       v4,
                                       *(_DWORD *)(a1 + 104),
                                       a2);
  v8 = v7;
  if ( DoesSegmentContainDequeuePointer )
  {
    return 1;
  }
  return v8;
}
