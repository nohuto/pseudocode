/*
 * XREFs of _aligned_free @ 0x180111DDE
 * Callers:
 *     ??3@YAXPEAXW4align_val_t@std@@@Z @ 0x18011AF7C (--3@YAXPEAXW4align_val_t@std@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}
