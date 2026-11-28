/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x1801AF36C
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801AF330 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1801AF3A0 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
