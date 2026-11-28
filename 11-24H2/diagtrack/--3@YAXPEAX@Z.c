/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18019B1C4
 * Callers:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18019A6E0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1802F1560 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
