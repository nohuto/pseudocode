/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1802D813C
 * Callers:
 *     ??1CEnumChildIDListArray@@UEAA@XZ @ 0x1802D80FC (--1CEnumChildIDListArray@@UEAA@XZ.c)
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1802D9490 (--_ECEnumIDListArrayBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180090790 (FreeIDListArrayChild.c)
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
    FreeIDListArrayChild(*((LPVOID **)this + 1), *((_DWORD *)this + 4));
}
