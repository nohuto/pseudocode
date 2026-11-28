/*
 * XREFs of bi_flush @ 0x180197F4C
 * Callers:
 *     flush_pending @ 0x180170E5C (flush_pending.c)
 *     _tr_align @ 0x1802EC378 (_tr_align.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bi_flush(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 5984);
  if ( (_DWORD)result == 16 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
    result = 0LL;
    *(_DWORD *)(a1 + 5984) = 0;
  }
  else
  {
    if ( (int)result < 8 )
      return result;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    *(_DWORD *)(a1 + 5984) -= 8;
    result = *(unsigned __int8 *)(a1 + 5981);
  }
  *(_WORD *)(a1 + 5980) = result;
  return result;
}
