/*
 * XREFs of ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?LookupSufficientRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 */

_LOOKASIDE_LIST_EX *__fastcall VIDMM_RECYCLE_HEAP::BuildIdleCommittedMultirangeForRange(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  _LOOKASIDE_LIST_EX *Multirange; // rdi
  _LOOKASIDE_LIST_EX *v6; // rax
  _LOOKASIDE_LIST_EX *v7; // rsi

  Multirange = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                                       *((_QWORD *)this + 1),
                                       1,
                                       *((_QWORD *)a2 + 9),
                                       *((_QWORD *)a2 + 4),
                                       *((_QWORD *)a2 + 5));
  if ( !Multirange )
  {
    return 0LL;
  }
  v6 = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                               *((_QWORD *)this + 1),
                               0,
                               *((_QWORD *)a2 + 9),
                               *((_QWORD *)a2 + 4),
                               *((_QWORD *)a2 + 5));
  v7 = v6;
  if ( !v6 )
  {
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((PLOOKASIDE_LIST_EX **)this + 1), Multirange);
    return 0LL;
  }
  Multirange->L.ListEntry.Flink = (_LIST_ENTRY *)a2;
  v6->L.ListEntry.Flink = (_LIST_ENTRY *)a2;
  Multirange->L.ListEntry.Blink = (_LIST_ENTRY *)a2;
  v6->L.ListEntry.Blink = (_LIST_ENTRY *)a2;
  *((_QWORD *)a2 + 18) = Multirange;
  *((_QWORD *)a2 + 17) = v6;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 1, Multirange);
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 2, v7);
  return Multirange;
}
