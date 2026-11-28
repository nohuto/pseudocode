/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x1800C3988
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z @ 0x18022A490 (--_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ @ 0x180103764 (--1CIconicRepresentationLoader@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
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
