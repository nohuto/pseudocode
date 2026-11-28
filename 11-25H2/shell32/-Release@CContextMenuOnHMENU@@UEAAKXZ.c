/*
 * XREFs of ?Release@CContextMenuOnHMENU@@UEAAKXZ @ 0x1801A24C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnHMENU::Release(CContextMenuOnHMENU *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuOnHMENU *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
