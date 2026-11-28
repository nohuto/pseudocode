/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1802492C0
 * Callers:
 *     ??_ECInputHostLayout@@OEI@EAAPEAXI@Z @ 0x180249270 (--_ECInputHostLayout@@OEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180249134 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
