/*
 * XREFs of ??3@YAXPEAXW4align_val_t@std@@@Z @ 0x18011AF7C
 * Callers:
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z @ 0x18011AF3C (--3@YAXPEAX_KW4align_val_t@std@@@Z.c)
 *     ??3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x18011AF70 (--3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  aligned_free(Block);
}
