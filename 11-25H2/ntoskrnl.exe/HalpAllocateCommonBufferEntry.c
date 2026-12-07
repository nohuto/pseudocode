/*
 * XREFs of HalpAllocateCommonBufferEntry
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall HalpAllocateCommonBufferEntry(
        _RTL_BALANCED_NODE *a1,
        _RTL_BALANCED_NODE *a2,
        unsigned __int64 a3,
        __int64 a4,
        $424C8BBEF8F6C852886B4C6E806B5DB0 a5,
        _RTL_BALANCED_NODE *a6)
{
  _RTL_BALANCED_NODE *Pool2; // rax
  BOOLEAN v11; // bl
  _RTL_BALANCED_NODE *v12; // rdi
  KIRQL v13; // si
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax

  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x48uLL, 'DlaH');
  v11 = 0;
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2].Children[0] = a1;
  Pool2[1].Children[0] = a2;
  Pool2[1].ParentValue = a3;
  Pool2[2].Children[1] = (_RTL_BALANCED_NODE *)a4;
  Pool2[2].0 = a5;
  Pool2[1].Children[1] = a6;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 80));
  v14 = *(_QWORD *)(a4 + 64);
  if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
  {
    if ( v14 )
    {
      v14 ^= a4 + 64;
    }
  }
  if ( v14 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(v14 + 24) > (unsigned __int64)a2 )
      {
        v15 = *(_QWORD *)v14;
        if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
        {
          if ( !v15 )
          {
            break;
          }
          v15 ^= v14;
        }
        if ( !v15 )
        {
          break;
        }
      }
      else
      {
        v15 = *(_QWORD *)(v14 + 8);
        if ( (*(_BYTE *)(a4 + 72) & 1) != 0 )
        {
          if ( !v15 )
          {
            goto LABEL_7;
          }
          v15 ^= v14;
        }
        if ( !v15 )
        {
LABEL_7:
          v11 = 1;
          break;
        }
      }
      v14 = v15;
    }
  }
  RtlRbInsertNodeEx((PRTL_RB_TREE)(a4 + 64), (PRTL_BALANCED_NODE)v14, v11, v12);
  KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 80), v13);
  return 0LL;
}
