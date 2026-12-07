/*
 * XREFs of DpiCreateSpbResourceRecord
 * Callers:
 *     DpOpenSpbResource
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiCreateSpbResourceRecord(ULONG_PTR a1, ULONG_PTR a2, _EX_RUNDOWN_REF **a3)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v7; // rbx
  unsigned int v8; // ebx
  __int64 result; // rax
  PKEVENT NotificationEvent; // rax
  _EX_RUNDOWN_REF **v11; // rcx

  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'trpD');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 109;
    return v8;
  }
  LODWORD(Pool2[2].Count) = 1953656900;
  HIDWORD(Pool2[2].Ptr) = 12;
  Pool2[4].Count = a1;
  Pool2[5].Count = a2;
  LODWORD(Pool2[6].Count) = 1;
  NotificationEvent = IoCreateNotificationEvent(0LL, (PHANDLE)&Pool2[7]);
  v7[8].Count = (ULONG_PTR)NotificationEvent;
  if ( !NotificationEvent )
  {
    v8 = -1073741670;
    WdLogSingleEntry1(2LL, -1073741670LL);
    WdLogGlobalForLineNumber = 136;
    ExFreePoolWithTag(a3, 0);
    return v8;
  }
  ExInitializeRundownProtection(v7 + 3);
  v11 = *(_EX_RUNDOWN_REF ***)(a1 + 2736);
  if ( *v11 != (_EX_RUNDOWN_REF *)(a1 + 2728) )
  {
    __fastfail(3u);
  }
  v7->Count = a1 + 2728;
  v7[1].Count = (ULONG_PTR)v11;
  *v11 = v7;
  *(_QWORD *)(a1 + 2736) = v7;
  result = 0LL;
  *a3 = v7;
  return result;
}
