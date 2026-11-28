/*
 * XREFs of _tr_init @ 0x18030E04C
 * Callers:
 *     deflateResetKeep @ 0x18030AE1C (deflateResetKeep.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_init(__int64 a1)
{
  *(_QWORD *)(a1 + 2960) = a1 + 268;
  *(_QWORD *)(a1 + 2976) = &off_1803B1440;
  *(_QWORD *)(a1 + 2984) = a1 + 2560;
  *(_QWORD *)(a1 + 3000) = &off_1803B1420;
  *(_QWORD *)(a1 + 3008) = a1 + 2804;
  *(_QWORD *)(a1 + 3024) = &unk_1803B1460;
  *(_WORD *)(a1 + 5980) = 0;
  *(_DWORD *)(a1 + 5984) = 0;
  return init_block(a1);
}
