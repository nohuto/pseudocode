/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x180147668
 * Callers:
 *     ??_ECAppCrusher@@WCI@EAAPEAXI@Z @ 0x1801473F0 (--_ECAppCrusher@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180085C14 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
