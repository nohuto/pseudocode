/*
 * XREFs of SmmReleaseBlock
 * Callers:
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmAcquireBlock
 * Callees:
 *     SmmCoalesceBlocks
 *     SmmGetSiblingBlock
 */

_QWORD *__fastcall SmmReleaseBlock(__int64 a1, __int64 *a2)
{
  __int64 *SiblingBlock; // rax
  __int64 *v4; // rdx
  _QWORD *result; // rax
  unsigned __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rdx

  SiblingBlock = (__int64 *)SmmGetSiblingBlock(a1, a2);
  if ( SiblingBlock && (SiblingBlock[4] & 0x10000000000000LL) == 0 )
  {
    return (_QWORD *)SmmCoalesceBlocks(a1, v4, SiblingBlock);
  }
  v6 = v4[4] & 0xFFEFFFFFFFFFFFFFuLL;
  v4[4] = v6;
  v7 = (_DWORD *)(a1 + 24 * ((v6 >> 53) & 0x3F));
  result = v4 + 2;
  v8 = *(_QWORD *)v7;
  if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7 )
  {
    __fastfail(3u);
  }
  *result = v8;
  result[1] = v7;
  *(_QWORD *)(v8 + 8) = result;
  *(_QWORD *)v7 = result;
  ++v7[4];
  return result;
}
