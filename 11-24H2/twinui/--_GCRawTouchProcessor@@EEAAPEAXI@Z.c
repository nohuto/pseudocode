/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x1802CDC10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CRawTouchProcessor@@EEAA@XZ @ 0x1802CDB10 (--1CRawTouchProcessor@@EEAA@XZ.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  CRawTouchProcessor::~CRawTouchProcessor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
