/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1802DAD8C
 * Callers:
 *     ??1CEnumChildIDListArray@@UEAA@XZ @ 0x1802DAD4C (--1CEnumChildIDListArray@@UEAA@XZ.c)
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1802DC800 (--_ECEnumIDListArrayBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
    FreeIDListArrayChild(*((LPVOID **)this + 1), *((_DWORD *)this + 4));
}
