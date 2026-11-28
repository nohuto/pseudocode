/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ @ 0x1800322B4
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x180038C66 (_GetCustomSecurityDescriptor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
