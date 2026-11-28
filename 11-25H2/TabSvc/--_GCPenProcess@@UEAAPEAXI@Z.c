/*
 * XREFs of ??_GCPenProcess@@UEAAPEAXI@Z @ 0x180032580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenProcess@@UEAA@XZ @ 0x18003231C (--1CPenProcess@@UEAA@XZ.c)
 */

CPenProcess *__fastcall CPenProcess::`scalar deleting destructor'(CPenProcess *this, char a2)
{
  CPenProcess::~CPenProcess(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
