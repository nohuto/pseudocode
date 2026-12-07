/*
 * XREFs of KiDeregisterNmiSxCallback
 * Callers:
 *     DifKeDeregisterNmiCallbackWrapper
 *     KeDeregisterNmiCallback
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeRevertToUserGroupAffinityThread
 *     KiSetSystemAffinityThreadToProcessor
 */

__int64 __fastcall KiDeregisterNmiSxCallback(PVOID a1)
{
  int v2; // esi
  KIRQL v3; // al
  PVOID *v4; // rbx
  PVOID *v5; // r8
  unsigned int v7; // edi
  _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  PreviousAffinity = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
  v4 = (PVOID *)KiNmiCallbackListHead;
  v5 = &KiNmiCallbackListHead;
  while ( 1 )
  {
    if ( !v4 )
    {
      KeReleaseSpinLock(&KiNmiCallbackListLock, v3);
      return 3221225480LL;
    }
    if ( v4[3] == a1 )
    {
      break;
    }
    v5 = v4;
    v4 = (PVOID *)*v4;
  }
  *v5 = *v4;
  KeReleaseSpinLock(&KiNmiCallbackListLock, v3);
  v7 = 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      if ( v2 )
      {
        KiSetSystemAffinityThreadToProcessor(v7, 0LL);
      }
      else
      {
        KiSetSystemAffinityThreadToProcessor(v7, &PreviousAffinity);
        v2 = 1;
      }
      ++v7;
    }
    while ( v7 < (unsigned int)KeNumberProcessors_0 );
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  ExFreePoolWithTag(v4, 'IMNK');
  return 0LL;
}
