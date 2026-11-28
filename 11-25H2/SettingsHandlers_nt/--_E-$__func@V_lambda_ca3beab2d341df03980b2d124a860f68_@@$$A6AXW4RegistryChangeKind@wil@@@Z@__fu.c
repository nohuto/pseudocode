/*
 * XREFs of ??_E?$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1801290A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$__func@V_lambda_148e0fce4f81d28bfe162c910875c2bd_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAA@XZ @ 0x18012831C (--1-$__func@V_lambda_148e0fce4f81d28bfe162c910875c2bd_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__fun.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_ca3beab2d341df03980b2d124a860f68_,void (enum wil::RegistryChangeKind)>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wistd::__function::__func<_lambda_148e0fce4f81d28bfe162c910875c2bd_,void (enum wil::RegistryChangeKind)>::~__func<_lambda_148e0fce4f81d28bfe162c910875c2bd_,void (enum wil::RegistryChangeKind)>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
