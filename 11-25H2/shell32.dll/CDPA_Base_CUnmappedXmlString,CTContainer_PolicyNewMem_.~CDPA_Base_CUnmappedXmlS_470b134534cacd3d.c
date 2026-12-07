/*
 * XREFs of ??1?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 * Callers:
 *     ??1CXmlElement@@UEAA@XZ
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
