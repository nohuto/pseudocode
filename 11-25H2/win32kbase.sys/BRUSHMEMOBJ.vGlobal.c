/*
 * XREFs of ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 * Callers:
 *     bInitBRUSHOBJ
 * Callees:
 *     HmgMarkUndeletable
 *     HmgSetOwner
 */

void __fastcall BRUSHMEMOBJ::vGlobal(__int64 **this)
{
  __int64 v2; // r8
  __int64 v3; // r9

  *((_DWORD *)*this + 10) |= 0x40200u;
  HmgSetOwner(**this, 0, 16);
  HmgMarkUndeletable(**this, 16, v2, v3);
}
