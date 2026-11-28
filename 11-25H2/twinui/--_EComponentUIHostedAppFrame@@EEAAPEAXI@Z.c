/*
 * XREFs of ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z @ 0x1802A82F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A7EB0 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 */

ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::`vector deleting destructor'(
        ComponentUIHostedAppFrame *this,
        char a2)
{
  ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
