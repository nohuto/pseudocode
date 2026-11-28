/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18050A1B0
 * Callers:
 *     ??_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z @ 0x18050A1A0 (--_ECAdvancedDlgEventListener@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CAdvancedDlgEventListener *__fastcall CAdvancedDlgEventListener::`scalar deleting destructor'(
        CAdvancedDlgEventListener *this,
        char a2)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
