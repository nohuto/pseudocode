/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x140044BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUser@@UEAA@XZ @ 0x14006552C (--1CUser@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065954 (--3@YAXPEAX_K@Z.c)
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  CUser::~CUser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x288uLL);
  return this;
}
