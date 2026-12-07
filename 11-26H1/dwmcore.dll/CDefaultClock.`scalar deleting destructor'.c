/*
 * XREFs of ??_GCDefaultClock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CDefaultClock *__fastcall CDefaultClock::`scalar deleting destructor'(CDefaultClock *this, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
