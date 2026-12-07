/*
 * XREFs of ??1CContentResourceState@@UEAA@XZ
 * Callers:
 *     ??_ECContentResourceState@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFlipResourceState@@MEAA@XZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 */

void __fastcall CContentResourceState::~CContentResourceState(CContentResourceState *this)
{
  CFlipPropertySetBase *v2; // rcx

  *(_QWORD *)this = &CContentResourceState::`vftable';
  v2 = (CFlipPropertySetBase *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CFlipPropertySetBase::Release(v2);
    *((_QWORD *)this + 5) = 0LL;
    *((_BYTE *)this + 64) |= 1u;
  }
  CContentResourceState::SetBoundBuffer(this, 0LL);
  CFlipResourceState::~CFlipResourceState((CFlipResource **)this);
}
