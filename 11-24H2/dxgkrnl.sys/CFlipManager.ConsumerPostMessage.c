/*
 * XREFs of ?ConsumerPostMessage@CFlipManager@@QEAAXPEAVCFlipConsumerMessage@@PEAPEAUPresentedContentOverlayInfo@@@Z
 * Callers:
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 * Callees:
 *     ??$FindProperty@UPresentedContentOverlayInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentedContentOverlayInfo@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CFlipManager::ConsumerPostMessage(
        CFlipManager *this,
        struct CFlipConsumerMessage *a2,
        struct PresentedContentOverlayInfo **a3)
{
  if ( *((_QWORD *)this + 6) != 1LL
    || (CFlipPropertySetBase::FindProperty<PresentedContentOverlayInfo>((__int64)a2, a3), !*a3) )
  {
    (*(void (__fastcall **)(_QWORD, struct CFlipConsumerMessage *))(**((_QWORD **)this + 28) + 8LL))(
      *((_QWORD *)this + 28),
      a2);
  }
}
