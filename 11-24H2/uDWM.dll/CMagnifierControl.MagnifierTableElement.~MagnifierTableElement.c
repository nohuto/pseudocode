/*
 * XREFs of ??1MagnifierTableElement@CMagnifierControl@@QEAA@XZ
 * Callers:
 *     ?AddCubic@CAnimationResource@@UEAAJNMMMM@Z
 *     ?AddRepeat@CAnimationResource@@UEAAJNN@Z
 *     ?AddSinusoidal@CAnimationResource@@UEAAJNMMMM@Z
 *     ?End@CAnimationResource@@UEAAJNM@Z
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 *     ?RemoveElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAHPEAVMagnifierTableElement@CMagnifierControl@@@Z
 *     _CMagnifierControl::OnMagnifierCreate_::_1_::dtor$0
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CMagnifierControl::MagnifierTableElement::~MagnifierTableElement(
        CMagnifierControl::MagnifierTableElement *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
