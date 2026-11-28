/*
 * XREFs of ??_E_Root_node@std@@UEAAPEAXI@Z @ 0x18013B260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Root_node *__fastcall std::_Root_node::`vector deleting destructor'(std::_Root_node *this, char a2)
{
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
