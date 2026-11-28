/*
 * XREFs of ??_ECPenSession@@UEAAPEAXI@Z @ 0x180034C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenSession@@UEAA@XZ @ 0x180034BD4 (--1CPenSession@@UEAA@XZ.c)
 */

void **__fastcall CPenSession::`vector deleting destructor'(void **this, char a2)
{
  CPenSession::~CPenSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
