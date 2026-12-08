/*
 * XREFs of ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?LookupSufficientRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 */

_LOOKASIDE_LIST_EX *__fastcall VIDMM_RECYCLE_HEAP::BuildIdleLockedMultirangeForRange(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  _LOOKASIDE_LIST_EX *Multirange; // rbp
  _LOOKASIDE_LIST_EX *v5; // rdi
  _LOOKASIDE_LIST_EX *v6; // rdx
  _LOOKASIDE_LIST_EX *v7; // rax
  _LOOKASIDE_LIST_EX *v8; // r14

  Multirange = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                                       *((_QWORD *)this + 1),
                                       2,
                                       *((_QWORD *)a2 + 9),
                                       *((_QWORD *)a2 + 4),
                                       *((_QWORD *)a2 + 5));
  if ( !Multirange )
  {
    return 0LL;
  }
  v5 = 0LL;
  if ( (unsigned int)(*(_DWORD *)this - 3) > 3 && (unsigned int)(*(_DWORD *)this - 9) > 1 )
  {
    v5 = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                                 *((_QWORD *)this + 1),
                                 1,
                                 *((_QWORD *)a2 + 9),
                                 *((_QWORD *)a2 + 4),
                                 *((_QWORD *)a2 + 5));
    if ( !v5 )
    {
      v6 = Multirange;
      goto LABEL_14;
    }
  }
  v7 = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                               *((_QWORD *)this + 1),
                               0,
                               *((_QWORD *)a2 + 9),
                               *((_QWORD *)a2 + 4),
                               *((_QWORD *)a2 + 5));
  v8 = v7;
  if ( !v7 )
  {
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((PLOOKASIDE_LIST_EX **)this + 1), Multirange);
    if ( !v5 )
    {
      return 0LL;
    }
    v6 = v5;
LABEL_14:
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((PLOOKASIDE_LIST_EX **)this + 1), v6);
    return 0LL;
  }
  Multirange->L.ListEntry.Flink = (_LIST_ENTRY *)a2;
  Multirange->L.ListEntry.Blink = (_LIST_ENTRY *)a2;
  if ( v5 )
  {
    v5->L.ListEntry.Flink = (_LIST_ENTRY *)a2;
    v5->L.ListEntry.Blink = (_LIST_ENTRY *)a2;
  }
  v7->L.ListEntry.Flink = (_LIST_ENTRY *)a2;
  v7->L.ListEntry.Blink = (_LIST_ENTRY *)a2;
  *((_QWORD *)a2 + 19) = Multirange;
  *((_QWORD *)a2 + 18) = v5;
  *((_QWORD *)a2 + 17) = v7;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 0, Multirange);
  if ( v5 )
  {
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 1, v5);
  }
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 2, v8);
  return Multirange;
}
