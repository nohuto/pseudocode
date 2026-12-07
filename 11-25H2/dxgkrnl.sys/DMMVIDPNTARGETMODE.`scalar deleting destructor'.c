/*
 * XREFs of ??_GDMMVIDPNTARGETMODE@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPNTARGETMODE@@WCA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGETMODE@@WDA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGETMODE@@WEA@EAAPEAXI@Z
 * Callees:
 *     <none>
 */

DMMVIDPNTARGETMODE *__fastcall DMMVIDPNTARGETMODE::`scalar deleting destructor'(DMMVIDPNTARGETMODE *this, char a2)
{
  *((_QWORD *)this + 8) = &NonReferenceCounted::`vftable';
  *((_DWORD *)this + 14) |= 0x6D640000u;
  *((_QWORD *)this + 6) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  *(_QWORD *)this = &SetElement::`vftable';
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(this, 0);
  }
  return this;
}
