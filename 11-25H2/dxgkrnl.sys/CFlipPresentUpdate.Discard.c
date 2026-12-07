/*
 * XREFs of ?Discard@CFlipPresentUpdate@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessDiscardedProducerPresentUpdate@FlipManagerObject@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CFlipPresentUpdate::Discard(CFlipPresentUpdate *this)
{
  FlipManagerObject *v2; // rcx

  v2 = (FlipManagerObject *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    FlipManagerObject::ProcessDiscardedProducerPresentUpdate(v2, this);
  }
  (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
}
