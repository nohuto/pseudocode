/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x1400401E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMachine@@UEAA@XZ @ 0x14004021C (--1CMachine@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  CMachine::~CMachine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x60uLL);
  return this;
}
