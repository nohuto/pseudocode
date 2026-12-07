/*
 * XREFs of ?GetState@CMenuBand@@UEAAJPEAUtagSMDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::GetState(CMenuBand *this, struct tagSMDATA *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, struct tagSMDATA *))(*(_QWORD *)v2 + 104LL))(
             v2,
             0xFFFFFFFFLL,
             a2);
  }
  else
  {
    return 2147500037LL;
  }
}
