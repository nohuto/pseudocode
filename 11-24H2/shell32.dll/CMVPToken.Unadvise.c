/*
 * XREFs of ?Unadvise@CMVPToken@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CMVPToken::Unadvise(CMVPToken *this, unsigned int a2)
{
  HRESULT result; // eax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 32LL))(*((_QWORD *)this + 12), a2);
  }
  return result;
}
