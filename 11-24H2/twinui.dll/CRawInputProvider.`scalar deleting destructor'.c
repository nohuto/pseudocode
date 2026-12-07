/*
 * XREFs of ??_GCRawInputProvider@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECRawInputProvider@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CRawInputProvider@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CRawInputProvider *__fastcall CRawInputProvider::`scalar deleting destructor'(CRawInputProvider *this, char a2)
{
  CRawInputProvider::~CRawInputProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
