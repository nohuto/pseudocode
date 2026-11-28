/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x1800C3978
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z @ 0x18022B390 (--_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ @ 0x1801039A4 (--1CIconicRepresentationLoader@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CIconicRepresentationLoader::~CIconicRepresentationLoader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
