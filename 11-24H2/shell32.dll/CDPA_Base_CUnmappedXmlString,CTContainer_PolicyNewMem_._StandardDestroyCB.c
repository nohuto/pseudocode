/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z
 */

__int64 __fastcall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CUnmappedXmlString::`vector deleting destructor'(p, 1);
  }
  return 1LL;
}
