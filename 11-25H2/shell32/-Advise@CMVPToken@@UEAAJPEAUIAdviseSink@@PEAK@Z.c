/*
 * XREFs of ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x1804197C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18041C890 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::Advise(CMVPToken *this, struct IAdviseSink *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IAdviseSink *, unsigned int *))(**((_QWORD **)this + 12) + 24LL))(
             *((_QWORD *)this + 12),
             a2,
             a3);
  return result;
}
