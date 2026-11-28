/*
 * XREFs of ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x18041BC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18041C890 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::Unadvise(CMVPToken *this, unsigned int a2)
{
  __int64 result; // rax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 32LL))(*((_QWORD *)this + 12), a2);
  return result;
}
