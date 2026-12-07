/*
 * XREFs of ??_ECPenSession@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenSession@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CPenSession::`vector deleting destructor'(void **this, char a2)
{
  CPenSession::~CPenSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
