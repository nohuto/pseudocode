/*
 * XREFs of ?IsConstructed@DMMVIDPNTOPOLOGY@@UEBAEXZ
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ?IsConstructed@DMMVIDPNTOPOLOGY@@WDI@EBAEXZ
 * Callees:
 *     ?IsConstructed@?$Set@VDMMVIDPNTARGET@@@@UEBAEXZ
 */

bool __fastcall DMMVIDPNTOPOLOGY::IsConstructed(DMMVIDPNTOPOLOGY *this)
{
  char IsConstructed; // al
  char v3; // dl

  IsConstructed = Set<DMMVIDPNTARGET>::IsConstructed((__int64)this);
  v3 = 0;
  if ( IsConstructed )
  {
    return *((_DWORD *)this + 18) == 2;
  }
  return v3;
}
