/*
 * XREFs of ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x1802D33C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GlobalRudeWindowNotifications@@UEAA@XZ @ 0x1802D3388 (--1GlobalRudeWindowNotifications@@UEAA@XZ.c)
 */

GlobalRudeWindowNotifications *__fastcall GlobalRudeWindowNotifications::`vector deleting destructor'(
        GlobalRudeWindowNotifications *this,
        char a2)
{
  GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
