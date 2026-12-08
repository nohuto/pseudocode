/*
 * XREFs of ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX2PEAEE@Z
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KE@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?CreateRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_RANGE@@PEAVVIDMM_RECYCLE_BLOCK@@_K1@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?GetSmallAllocationBlockSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     McTemplateK0pppppppqq_EtwWriteTransfer
 */

struct VIDMM_RECYCLE_MULTIRANGE *__fastcall VIDMM_RECYCLE_HEAP::CreateBlockAndRange(VIDMM_RECYCLE_HEAP_MGR **this)
{
  unsigned __int64 SmallAllocationSize; // rax
  char v3; // dl
  VIDMM_RECYCLE_HEAP_MGR *v4; // rcx
  char v5; // r9
  ULONG_PTR SmallAllocationBlockSize; // r10
  __int64 *BlockForType; // rax
  __int64 v8; // rdi
  struct VIDMM_RECYCLE_RANGE *Range; // rbx
  __int64 v10; // r9
  _LOOKASIDE_LIST_EX *Multirange; // rax
  __int64 v12; // r8
  struct VIDMM_RECYCLE_MULTIRANGE *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  SmallAllocationSize = VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(
                          (VIDMM_RECYCLE_HEAP_MGR *)this,
                          (unsigned int)(*(_DWORD *)this - 5) <= 1);
  if ( SmallAllocationSize > SmallAllocationBlockSize )
  {
    SmallAllocationBlockSize = VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationBlockSize(v4, v3);
  }
  BlockForType = (__int64 *)VIDMM_RECYCLE_HEAP::CreateBlockForType(v4, SmallAllocationBlockSize, v5);
  v8 = (__int64)BlockForType;
  if ( !BlockForType )
  {
    return 0LL;
  }
  Range = VIDMM_RECYCLE_HEAP_MGR::CreateRange(
            this[1],
            (struct VIDMM_RECYCLE_BLOCK *)BlockForType,
            BlockForType[5],
            BlockForType[6]);
  if ( !Range )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'((VIDMM_RECYCLE_BLOCK *)v8);
    return 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)this - 3) <= 3 || (unsigned int)(*(_DWORD *)this - 9) <= 1 )
  {
    *((_DWORD *)Range + 20) = 1;
  }
  *((_QWORD *)Range + 16) = v8 + 72;
  *((_QWORD *)Range + 15) = v8 + 72;
  v10 = *(_QWORD *)(v8 + 40);
  *(_QWORD *)(v8 + 80) = (char *)Range + 120;
  *(_QWORD *)(v8 + 72) = (char *)Range + 120;
  Multirange = (_LOOKASIDE_LIST_EX *)VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                                       (__int64)this[1],
                                       0,
                                       v8,
                                       v10,
                                       *(_QWORD *)(v8 + 48));
  v13 = (struct VIDMM_RECYCLE_MULTIRANGE *)Multirange;
  if ( !Multirange )
  {
    VIDMM_RECYCLE_HEAP_MGR::DestroyRange((PLOOKASIDE_LIST_EX *)this[1], Range, v12);
    return 0LL;
  }
  Multirange->L.ListEntry.Flink = (_LIST_ENTRY *)Range;
  Multirange->L.ListEntry.Blink = (_LIST_ENTRY *)Range;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(*(_QWORD **)(v8 + 32), 2, Multirange);
  *((_QWORD *)Range + 17) = v13;
  if ( (byte_140082202 & 4) != 0 )
  {
    McTemplateK0pppppppqq_EtwWriteTransfer(
      v15,
      v14,
      v16,
      **((_QWORD **)this[1] + 1),
      Range,
      v8,
      *(_QWORD *)(v8 + 56),
      this,
      *((_QWORD *)Range + 4),
      *((_QWORD *)Range + 5),
      *(_DWORD *)this,
      *((_DWORD *)Range + 16));
  }
  return v13;
}
