/*
 * XREFs of ?WorkItemCallback@PASSIVE_DELAYED_WORK@@CAXPEAX0PEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall PASSIVE_DELAYED_WORK::WorkItemCallback(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  void (__fastcall *v4)(_QWORD); // rax

  if ( Context )
  {
    _InterlockedExchange((volatile __int32 *)Context + 38, 0);
    v4 = (void (__fastcall *)(_QWORD))*((_QWORD *)Context + 17);
    if ( v4 )
    {
      v4(*((_QWORD *)Context + 18));
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 46, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(Context + 160), 0, 0);
    }
  }
  else
  {
    WdLogSingleEntry0(2LL, 0LL, IoWorkItem);
    WdLogGlobalForLineNumber = 950;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"pContext is null, should never happen",
      950LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
