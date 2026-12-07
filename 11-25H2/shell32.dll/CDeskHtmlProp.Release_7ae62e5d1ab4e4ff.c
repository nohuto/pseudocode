/*
 * XREFs of ?Release@CDeskHtmlProp@@UEAAKXZ
 * Callers:
 *     ?Release@CDeskHtmlProp@@WBI@EAAKXZ
 *     ?Release@CDeskHtmlProp@@WCA@EAAKXZ
 *     ?Release@CDeskHtmlProp@@WCI@EAAKXZ
 *     ?Release@CDeskHtmlProp@@WDA@EAAKXZ
 *     CDeskHtmlProp_CreateInstance
 * Callees:
 *     ??_GCDeskHtmlProp@@EEAAPEAXI@Z
 */

__int64 __fastcall CDeskHtmlProp::Release(CDeskHtmlProp *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    CDeskHtmlProp::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
