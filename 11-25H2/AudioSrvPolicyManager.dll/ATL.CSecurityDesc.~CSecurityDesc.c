/*
 * XREFs of ??1CSecurityDesc@ATL@@UEAA@XZ
 * Callers:
 *     _DetermineLowRightsKeySecurityDescriptor_::_1_::dtor$0
 * Callees:
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 */

void __fastcall ATL::CSecurityDesc::~CSecurityDesc(ATL::CSecurityDesc *this)
{
  *(_QWORD *)this = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear(this);
}
