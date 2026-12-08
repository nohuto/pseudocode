/*
 * XREFs of MiActOnMirrorBitmap
 * Callers:
 *     MiMirrorBrownPhase
 *     MiUpdateMirrorBitmaps
 *     MmDuplicateMemory
 * Callees:
 *     MiSplitMirrorBitMap
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiActOnMirrorBitmap(unsigned __int64 *a1, int a2)
{
  unsigned int *v2; // r14
  unsigned int v5; // ebx
  unsigned int i; // edi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx

  v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  v5 = 1;
  for ( i = 0; i < *v2; ++i )
  {
    v7 = *(_QWORD *)&v2[4 * i + 6];
    v8 = *(_QWORD *)&v2[4 * i + 4];
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        RtlSetBitsEx((_RTL_BITMAP_EX *)a1, v8, v7);
      }
      else if ( a2 == 2 )
      {
        RtlClearBitsEx((_RTL_BITMAP_EX *)a1, v8, v7);
      }
    }
    else if ( !(unsigned int)MiSplitMirrorBitMap(a1, v8, v7) )
    {
      return 0;
    }
  }
  return v5;
}
