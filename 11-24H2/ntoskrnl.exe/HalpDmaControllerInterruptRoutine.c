/*
 * XREFs of HalpDmaControllerInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeInsertQueueDpc
 */

char __fastcall HalpDmaControllerInterruptRoutine(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v5; // rcx
  bool v6; // zf

  v3 = 0;
  while ( (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 64)) )
  {
    v3 = 1;
    v5 = *(_QWORD *)(a2 + 56);
    v6 = *(_QWORD *)(v5 + 8) == 0LL;
    *(_DWORD *)(v5 + 32) = 0;
    *(_BYTE *)(v5 + 6) = 1;
    if ( !v6 )
    {
      KeInsertQueueDpc((PRKDPC)(v5 + 40), 0LL, 0LL);
    }
  }
  return v3;
}
