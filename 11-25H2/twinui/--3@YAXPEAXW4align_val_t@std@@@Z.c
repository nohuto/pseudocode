/*
 * XREFs of ??3@YAXPEAXW4align_val_t@std@@@Z @ 0x18011AC9C
 * Callers:
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z @ 0x18011AC5C (--3@YAXPEAX_KW4align_val_t@std@@@Z.c)
 *     ??3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x18011AC90 (--3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  aligned_free(Block);
}
