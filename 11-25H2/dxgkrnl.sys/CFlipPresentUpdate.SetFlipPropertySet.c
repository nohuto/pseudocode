/*
 * XREFs of ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 */

void __fastcall CFlipPresentUpdate::SetFlipPropertySet(CFlipPresentUpdate *this, struct CFlipPropertySet *a2)
{
  CFlipPropertySetBase *v4; // rcx

  if ( a2 )
  {
    CFlipPropertySetBase::AddRef(a2);
  }
  v4 = (CFlipPropertySetBase *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CFlipPropertySetBase::Release(v4);
  }
  *((_QWORD *)this + 7) = a2;
}
