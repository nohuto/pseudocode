/*
 * XREFs of RtlpFlsHeapAlloc
 * Callers:
 *     ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 *     ?SlotAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAKPEAU1@@Z
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall RtlpFlsHeapAlloc(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'kSLF');
}
