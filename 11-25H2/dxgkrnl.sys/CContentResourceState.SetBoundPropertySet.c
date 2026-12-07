/*
 * XREFs of ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 */

void __fastcall CContentResourceState::SetBoundPropertySet(CContentResourceState *this, struct CFlipPropertySet *a2)
{
  CFlipPropertySetBase *v4; // rcx

  v4 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
  if ( v4 != a2 )
  {
    if ( v4 )
    {
      CFlipPropertySetBase::Release(v4);
    }
    *((_QWORD *)this + 5) = a2;
    if ( a2 )
    {
      CFlipPropertySetBase::AddRef(a2);
    }
    *((_BYTE *)this + 64) |= 1u;
  }
}
