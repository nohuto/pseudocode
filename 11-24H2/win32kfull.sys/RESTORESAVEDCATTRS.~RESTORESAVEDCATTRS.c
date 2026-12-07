/*
 * XREFs of ??1RESTORESAVEDCATTRS@@QEAA@XZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 *     ?GrepStartDoc@@YAHAEAVXDCOBJ@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiEndPage
 * Callees:
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 */

void __fastcall RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(XDCOBJ **this)
{
  XDCOBJ *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    XDCOBJ::vSaveAttributesAlways(v1);
  }
}
