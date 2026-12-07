/*
 * XREFs of ?LookupSufficientRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX2PEAEE@Z
 * Callees:
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleFreeMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?VidMmFindAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

struct VIDMM_RECYCLE_MULTIRANGE *__fastcall VIDMM_RECYCLE_HEAP::LookupSufficientRange(
        VIDMM_RECYCLE_HEAP *this,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // rbx
  int AlignedRange; // eax
  struct VIDMM_RECYCLE_MULTIRANGE *result; // rax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]

  v4 = *((_QWORD *)this + 6);
  v11[1] = a3;
  v11[0] = a2;
  v12 = a4;
  while ( v4 )
  {
    AlignedRange = VidMmFindAlignedRange(v11, (struct _RTL_BALANCED_NODE *)v4);
    if ( AlignedRange >= 0 )
    {
      if ( AlignedRange <= 0 )
      {
        break;
      }
      v4 = *(_QWORD *)(v4 + 8);
    }
    else
    {
      v4 = *(_QWORD *)v4;
    }
  }
  if ( !v4 )
  {
    v4 = *((_QWORD *)this + 7);
    while ( v4 )
    {
      v8 = VidMmFindAlignedRange(v11, (struct _RTL_BALANCED_NODE *)v4);
      if ( v8 >= 0 )
      {
        if ( v8 <= 0 )
        {
          break;
        }
        v4 = *(_QWORD *)(v4 + 8);
      }
      else
      {
        v4 = *(_QWORD *)v4;
      }
    }
    if ( v4 )
    {
      if ( *(_DWORD *)(v4 + 24) )
      {
        return (struct VIDMM_RECYCLE_MULTIRANGE *)v4;
      }
      VIDMM_RECYCLE_HEAP::RemoveRangeFromTree((__int64)this, *(_DWORD *)(v4 + 88), v4);
      result = (struct VIDMM_RECYCLE_MULTIRANGE *)VIDMM_RECYCLE_HEAP::BuildIdleCommittedMultirangeForRange(
                                                    this,
                                                    (struct VIDMM_RECYCLE_RANGE *)v4);
      if ( result )
      {
        return result;
      }
      v10 = 1;
    }
    else
    {
      v4 = *((_QWORD *)this + 8);
      while ( v4 )
      {
        v9 = VidMmFindAlignedRange(v11, (struct _RTL_BALANCED_NODE *)v4);
        if ( v9 >= 0 )
        {
          if ( v9 <= 0 )
          {
            break;
          }
          v4 = *(_QWORD *)(v4 + 8);
        }
        else
        {
          v4 = *(_QWORD *)v4;
        }
      }
      if ( !v4 )
      {
        return 0LL;
      }
      if ( *(_DWORD *)(v4 + 24) )
      {
        return (struct VIDMM_RECYCLE_MULTIRANGE *)v4;
      }
      VIDMM_RECYCLE_HEAP::RemoveRangeFromTree((__int64)this, *(_DWORD *)(v4 + 88), v4);
      result = VIDMM_RECYCLE_HEAP::BuildIdleFreeMultirangeForRange(this, (struct VIDMM_RECYCLE_RANGE *)v4);
      if ( result )
      {
        return result;
      }
      v10 = 2;
    }
LABEL_26:
    VIDMM_RECYCLE_HEAP::AddRangeToTree(this, v10, v4);
    return 0LL;
  }
  if ( *(_DWORD *)(v4 + 24) )
  {
    return (struct VIDMM_RECYCLE_MULTIRANGE *)v4;
  }
  VIDMM_RECYCLE_HEAP::RemoveRangeFromTree((__int64)this, *(_DWORD *)(v4 + 88), v4);
  result = (struct VIDMM_RECYCLE_MULTIRANGE *)VIDMM_RECYCLE_HEAP::BuildIdleLockedMultirangeForRange(
                                                this,
                                                (struct VIDMM_RECYCLE_RANGE *)v4);
  if ( !result )
  {
    v10 = 0;
    goto LABEL_26;
  }
  return result;
}
