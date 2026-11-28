/*
 * XREFs of build_bl_tree @ 0x1800D2F00
 * Callers:
 *     _tr_flush_block @ 0x1801714D8 (_tr_flush_block.c)
 * Callees:
 *     build_tree @ 0x1800D2F80 (build_tree.c)
 *     scan_tree @ 0x1800D3628 (scan_tree.c)
 */

__int64 __fastcall build_bl_tree(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 i; // rdx

  scan_tree(a1, a1 + 268, *(unsigned int *)(a1 + 2968));
  scan_tree(v2, v2 + 2560, *(unsigned int *)(v2 + 2992));
  build_tree(v3, v3 + 3008);
  result = 18LL;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( *(_WORD *)(a1 + 4LL * byte_1803B0680[i] + 2806) )
      break;
    result = (unsigned int)(result - 1);
  }
  *(_DWORD *)(a1 + 5964) += result + 2 * result + 17;
  return result;
}
