/*
 * XREFs of ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CMVPToken::EnumAdvise(CMVPToken *this, struct IEnumSTATDATA **a2)
{
  HRESULT result; // eax

  *a2 = 0LL;
  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumSTATDATA **))(**((_QWORD **)this + 12) + 40LL))(
             *((_QWORD *)this + 12),
             a2);
  }
  return result;
}
