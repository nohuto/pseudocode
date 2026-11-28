/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803A87A4
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z @ 0x1803A8760 (--_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1803A86E0 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 */

CControlPanelViewCallback *__fastcall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  CControlPanelViewCallback::~CControlPanelViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
