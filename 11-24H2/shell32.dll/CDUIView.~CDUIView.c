/*
 * XREFs of ??1CDUIView@@UEAA@XZ
 * Callers:
 *     ??_GCDUIView@@UEAAPEAXI@Z
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ
 */

void __fastcall CDUIView::~CDUIView(CDUIView *this)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
}
