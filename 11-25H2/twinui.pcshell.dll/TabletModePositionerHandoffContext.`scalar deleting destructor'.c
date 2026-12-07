/*
 * XREFs of ??_GTabletModePositionerHandoffContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModePositionerHandoffContext@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabletModePositionerHandoffContext *__fastcall TabletModePositionerHandoffContext::`scalar deleting destructor'(
        TabletModePositionerHandoffContext *this,
        char a2)
{
  TabletModePositionerHandoffContext::~TabletModePositionerHandoffContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
