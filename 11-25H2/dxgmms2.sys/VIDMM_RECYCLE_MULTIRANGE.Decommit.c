/*
 * XREFs of ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?Free@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callees:
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::Decommit(_LOOKASIDE_LIST_EX *this)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx

  Flink = this->L.ListEntry.Flink;
  while ( 1 )
  {
    VIDMM_RECYCLE_RANGE::Decommit((VIDMM_RECYCLE_RANGE *)Flink);
    if ( Flink == this->L.ListEntry.Blink )
    {
      break;
    }
    Blink = Flink[7].Blink;
    if ( Blink == (_LIST_ENTRY *)((char *)Flink[4].Blink + 72) )
    {
      Flink = 0LL;
    }
    else
    {
      Flink = (_LIST_ENTRY *)((char *)Blink - 120);
    }
  }
  VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
    *(VIDMM_RECYCLE_HEAP **)(*(_QWORD *)&this->L.LastTotalAllocates + 32LL),
    (struct VIDMM_RECYCLE_MULTIRANGE *)this);
  VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(
    *(PLOOKASIDE_LIST_EX **)(*(_QWORD *)(*(_QWORD *)&this->L.LastTotalAllocates + 32LL) + 8LL),
    this);
}
