/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x180444ACC
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180442260 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 13));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 40) = 1;
  return result;
}
