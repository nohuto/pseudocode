/*
 * XREFs of _tr_init @ 0x180159F40
 * Callers:
 *     deflateResetKeep @ 0x1802EAFC4 (deflateResetKeep.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall tr_init(__int64 a1)
{
  *(_QWORD *)(a1 + 2960) = a1 + 268;
  *(_QWORD *)(a1 + 2976) = &off_180387B70;
  *(_QWORD *)(a1 + 2984) = a1 + 2560;
  *(_QWORD *)(a1 + 3000) = &off_180387B50;
  *(_QWORD *)(a1 + 3008) = a1 + 2804;
  *(_QWORD *)(a1 + 3024) = &unk_180387B90;
  *(_WORD *)(a1 + 5980) = 0;
  *(_DWORD *)(a1 + 5984) = 0;
  return init_block(a1);
}
