/*
 * XREFs of PopFxNotifySystemStateTransition
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall PopFxNotifySystemStateTransition(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 35368);
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 64);
    if ( v2 )
    {
      if ( *(_QWORD *)(v2 + 104) )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 72));
      }
    }
  }
}
