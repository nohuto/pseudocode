/*
 * XREFs of ?Remove@CContentResourceState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?Remove@CFlipResourceState@@UEAAXXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 */

void __fastcall CContentResourceState::Remove(CFlipPropertySetBase **this)
{
  CFlipPropertySetBase *v2; // rcx

  CContentResourceState::SetBoundBuffer((CContentResourceState *)this, 0LL);
  v2 = this[5];
  if ( v2 )
  {
    CFlipPropertySetBase::Release(v2);
    this[5] = 0LL;
    *((_BYTE *)this + 64) |= 1u;
  }
  *((_BYTE *)this + 64) &= ~1u;
  CFlipResourceState::Remove((CFlipResourceState *)this);
}
