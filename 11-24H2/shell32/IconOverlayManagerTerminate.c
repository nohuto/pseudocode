/*
 * XREFs of IconOverlayManagerTerminate @ 0x180199230
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18005DDA4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 IconOverlayManagerTerminate()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = _InterlockedExchange64((volatile __int64 *)&qword_180747788, 0LL);
  if ( v0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
