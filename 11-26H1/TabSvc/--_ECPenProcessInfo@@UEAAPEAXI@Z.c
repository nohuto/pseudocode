/*
 * XREFs of ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x18001BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 */

CPenProcessInfo *__fastcall CPenProcessInfo::`vector deleting destructor'(CPenProcessInfo *this, char a2)
{
  *(_QWORD *)this = &CPenProcessInfo::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
