/*
 * XREFs of PoFxProcessorNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PoFxProcessorNotification(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 && *(_QWORD *)(v1 + 104) )
  {
    return (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72)) == 0 ? 0xC00000BB : 0;
  }
  else
  {
    return 3221225474LL;
  }
}
