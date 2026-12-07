/*
 * XREFs of ??_GCDspApo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspApo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspApo *__fastcall CDspApo::`scalar deleting destructor'(CDspApo *this, char a2)
{
  CDspApo::~CDspApo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
