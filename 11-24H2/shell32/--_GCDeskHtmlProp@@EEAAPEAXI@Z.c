/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804D41D0
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804D46B0 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDeskHtmlProp@@EEAA@XZ @ 0x1804D4138 (--1CDeskHtmlProp@@EEAA@XZ.c)
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
