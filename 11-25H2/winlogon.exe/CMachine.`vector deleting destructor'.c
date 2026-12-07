/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMachine@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  CMachine::~CMachine(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
