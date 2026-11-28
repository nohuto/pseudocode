/*
 * XREFs of ??_GCPenProcess@@UEAAPEAXI@Z @ 0x180030B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x1800308F0 (--1CPenProcess@@UEAA@XZ.c)
 */

void **__fastcall CPenProcess::`scalar deleting destructor'(void **this, char a2)
{
  CPenProcess::~CPenProcess(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
