/*
 * XREFs of ??_GEdgeUiHint@@EEAAPEAXI@Z @ 0x18006F330
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x18006F370 (--1EdgeUiHint@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

EdgeUiHint *__fastcall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, char a2)
{
  EdgeUiHint::~EdgeUiHint(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
