/*
 * XREFs of ??_E?$_Node_str@G@std@@UEAAPEAXI@Z @ 0x18013AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Node_str<unsigned short>::`vector deleting destructor'(void **Block, char a2)
{
  free(Block[5]);
  *Block = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
