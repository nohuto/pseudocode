/*
 * XREFs of ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x1804999E0
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z @ 0x18049EFF0 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUnmappedXmlAttrib@@UEAA@XZ @ 0x1804995D0 (--1CUnmappedXmlAttrib@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlAttrib::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlAttrib::~CUnmappedXmlAttrib(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
