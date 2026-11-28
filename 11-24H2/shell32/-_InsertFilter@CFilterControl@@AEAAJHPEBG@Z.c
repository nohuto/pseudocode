/*
 * XREFs of ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1804389C4
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180438BDC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x180438A58 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilter(CFilterControl *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // rcx
  unsigned int inserted; // ebx
  int v6; // esi
  const unsigned __int16 *v7; // r9
  struct IFilterWorkerItem *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 17);
  inserted = 0;
  v6 = a2;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IFilterWorkerItem **))(*(_QWORD *)v4 + 32LL))(
         v4,
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v9) >= 0 )
  {
    inserted = CFilterControl::_InsertFilterWorkerItem(this, v6, v9, v7);
    (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return inserted;
}
