/*
 * XREFs of ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 * Callers:
 *     bInitBRUSHOBJ
 * Callees:
 *     HmgMarkUndeletable
 *     HmgSetOwner
 */

void __fastcall BRUSHMEMOBJ::vGlobal(BRUSHMEMOBJ *this)
{
  *(_DWORD *)(*(_QWORD *)this + 40LL) |= 0x40200u;
  HmgSetOwner(**(_QWORD **)this, 0, 16);
  HmgMarkUndeletable(**(_QWORD **)this, 16);
}
