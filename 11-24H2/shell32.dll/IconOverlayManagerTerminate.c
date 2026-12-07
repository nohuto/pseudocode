/*
 * XREFs of IconOverlayManagerTerminate
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 IconOverlayManagerTerminate()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = _InterlockedExchange64((volatile __int64 *)&qword_180747788, 0LL);
  if ( v0 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return result;
}
