/*
 * XREFs of ??1CXmlElement@@UEAA@XZ
 * Callers:
 *     ??1CMappedXmlElement@@UEAA@XZ
 *     ??1CUnmappedXmlElement@@UEAA@XZ
 * Callees:
 *     ??1?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 */

void __fastcall CXmlElement::~CXmlElement(struct _DPA **this)
{
  CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::~CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>(this + 3);
  CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>(this + 2);
  CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>(this + 1);
  *this = (struct _DPA *)&CComTaskContext::`vftable';
}
