/*
 * XREFs of ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x1805920C4
 * Callers:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803614B4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(this[1]);
  v2 = this[2];
  this[1] = 0LL;
  CoTaskMemFree(v2);
  v3 = this[5];
  this[2] = 0LL;
  CZeroInitNew::operator delete(v3);
}
