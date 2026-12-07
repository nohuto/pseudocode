/*
 * XREFs of ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 *     ?GrepStartDoc@@YAHAEAVXDCOBJ@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiEndPage
 * Callees:
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 */

void __fastcall RESTORESAVEDCATTRS::vDone(XDCOBJ **this)
{
  XDCOBJ *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    XDCOBJ::vSaveAttributesAlways(v2);
  }
  *this = 0LL;
}
