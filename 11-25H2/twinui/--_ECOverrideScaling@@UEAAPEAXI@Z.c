/*
 * XREFs of ??_ECOverrideScaling@@UEAAPEAXI@Z @ 0x18027F820
 * Callers:
 *     ??_ECOverrideScaling@@WCI@EAAPEAXI@Z @ 0x18027F810 (--_ECOverrideScaling@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1COverrideScaling@@UEAA@XZ @ 0x18027F768 (--1COverrideScaling@@UEAA@XZ.c)
 */

COverrideScaling *__fastcall COverrideScaling::`vector deleting destructor'(COverrideScaling *this, char a2)
{
  COverrideScaling::~COverrideScaling(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
