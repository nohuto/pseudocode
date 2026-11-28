/*
 * XREFs of ??1CDUIView@@UEAA@XZ @ 0x1801A906C
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801A9030 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1801A90A0 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
