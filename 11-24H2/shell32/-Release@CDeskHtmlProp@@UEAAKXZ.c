/*
 * XREFs of ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804D46B0
 * Callers:
 *     ?Release@CDeskHtmlProp@@WBI@EAAKXZ @ 0x1804D46E0 (-Release@CDeskHtmlProp@@WBI@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WCA@EAAKXZ @ 0x1804D46F0 (-Release@CDeskHtmlProp@@WCA@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WCI@EAAKXZ @ 0x1804D4700 (-Release@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WDA@EAAKXZ @ 0x1804D4710 (-Release@CDeskHtmlProp@@WDA@EAAKXZ.c)
 *     CDeskHtmlProp_CreateInstance @ 0x1804D48B0 (CDeskHtmlProp_CreateInstance.c)
 * Callees:
 *     ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804D41D0 (--_GCDeskHtmlProp@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDeskHtmlProp::Release(CDeskHtmlProp *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CDeskHtmlProp::`scalar deleting destructor'(this, 1);
  return v1;
}
