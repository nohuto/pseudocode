/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ @ 0x180030888
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x180037516 (_GetCustomSecurityDescriptor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
