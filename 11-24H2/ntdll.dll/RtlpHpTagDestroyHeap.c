/*
 * XREFs of RtlpHpTagDestroyHeap
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlpEnsureSegHeapLockedForWalk
 *     RtlpHpHeapWalk
 *     RtlpHpTaggableHeap
 *     RtlpWalkHeap
 */

void __fastcall RtlpHpTagDestroyHeap(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r9
  _RTL_HEAP_WALK_ENTRY v4; // [rsp+20h] [rbp-38h] BYREF

  if ( (RtlpHpHeapFeatures & 2) != 0 && RtlpHpTaggableHeap(a1) )
  {
    memset(&v4, 0, sizeof(v4));
    while ( 1 )
    {
      if ( *(_DWORD *)(a1 + 16) == -571548178 )
      {
        RtlpEnsureSegHeapLockedForWalk(a1);
        v2 = RtlpHpHeapWalk(a1, &v4, 1, v3);
      }
      else
      {
        v2 = RtlpWalkHeap(a1, &v4, 1);
      }
      if ( v2 < 0 )
      {
        break;
      }
      if ( (v4.Flags & 0x11) == 0x11 )
      {
        if ( v4.Block.TagIndex )
        {
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801D8C58 + 8LL * v4.Block.TagIndex - 8) + 32LL),
            -v4.DataSize);
        }
      }
    }
  }
}
