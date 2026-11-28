/*
 * XREFs of ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x18013AF58
 * Callers:
 *     ??1?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAA@XZ @ 0x18013A44C (--1-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Buf<unsigned short>::`scalar deleting destructor'(void **Block)
{
  free(Block[1]);
  operator delete(Block);
  return Block;
}
