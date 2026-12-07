/*
 * XREFs of ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 172) + 32LL))(
           *((_QWORD *)this + 172),
           a2);
}
