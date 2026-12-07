/*
 * XREFs of TppWaitTimerExpiration
 * Callers:
 *     TppSingleTimerExpiration
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpFree
 *     TppFreeWait
 *     TppRaiseHandleStatus
 *     TppSimplepFree
 *     ZwCancelWaitCompletionPacket
 */

char __fastcall TppWaitTimerExpiration(unsigned __int64 a1)
{
  NTSTATUS v2; // eax
  void (__fastcall *v3)(unsigned __int64); // rax

  v2 = ZwCancelWaitCompletionPacket(*(HANDLE *)(a1 + 368), 0);
  if ( v2 )
  {
    if ( v2 != STATUS_CANCELLED && v2 != STATUS_PENDING )
    {
      TppRaiseHandleStatus(v2, *(_QWORD *)(a1 + 360), a1);
    }
    return 0;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
    {
      v3 = **(void (__fastcall ***)(unsigned __int64))(a1 + 8);
      if ( (char *)v3 == (char *)TppSimplepFree )
      {
        TppSimplepFree((_QWORD *)a1);
      }
      else if ( (char *)v3 == (char *)TppFreeWait )
      {
        TppFreeWait(a1);
      }
      else if ( (char *)v3 == (char *)TppAlpcpFree )
      {
        TppAlpcpFree(a1);
      }
      else
      {
        v3(a1);
      }
    }
    *(_QWORD *)(a1 + 360) = 0LL;
    return 1;
  }
}
