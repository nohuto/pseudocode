/*
 * XREFs of ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::`vector deleting destructor'(
        ComponentUIHostedAppFrame *this,
        char a2)
{
  ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
