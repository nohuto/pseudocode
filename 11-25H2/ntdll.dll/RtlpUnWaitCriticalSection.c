/*
 * XREFs of RtlpUnWaitCriticalSection
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEventEx
 */

int __fastcall RtlpUnWaitCriticalSection(_RTL_SRWLOCK *a1)
{
  HANDLE Ptr; // rax
  int result; // eax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  Ptr = a1[3].Ptr;
  if ( !Ptr )
  {
    Ptr = RtlpCreateDeferredCriticalSectionEvent((__int64)a1);
  }
  if ( Ptr == (HANDLE)-1LL )
  {
    _InterlockedOr(v4, 0);
    return RtlpWakeByAddress((unsigned __int64)&a1[1], 0, a1);
  }
  else
  {
    result = ZwSetEventEx(Ptr, 0LL);
    if ( result < 0 )
    {
      RtlRaiseStatus(result);
    }
  }
  return result;
}
