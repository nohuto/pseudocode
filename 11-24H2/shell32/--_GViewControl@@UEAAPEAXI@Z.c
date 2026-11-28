/*
 * XREFs of ??_GViewControl@@UEAAPEAXI@Z @ 0x180360B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ViewControl@@UEAA@XZ @ 0x180360760 (--1ViewControl@@UEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::`scalar deleting destructor'(ViewControl *this, char a2)
{
  ViewControl::~ViewControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x120);
  return this;
}
