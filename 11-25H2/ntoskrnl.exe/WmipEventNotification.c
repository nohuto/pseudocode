/*
 * XREFs of WmipEventNotification
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExInterlockedRemoveHeadList
 *     WmipProcessEvent
 *     WmipUnreferenceRegEntry
 */

__int64 WmipEventNotification()
{
  PLIST_ENTRY v0; // rbx
  unsigned int *Blink; // rcx
  unsigned int v2; // edx
  __int64 Flink; // rcx
  __int64 result; // rax

  do
  {
    v0 = ExInterlockedRemoveHeadList(&WmipNPEvent, &WmipNPNotificationSpinlock);
    Blink = (unsigned int *)v0[1].Blink;
    v2 = Blink[10];
    Blink[10] = 0;
    Blink[3] = 0;
    Blink[2] = v2;
    WmipProcessEvent(Blink, 0, 1);
    Flink = (__int64)v0[1].Flink;
    if ( Flink )
    {
      WmipUnreferenceRegEntry(Flink);
    }
    ExFreePoolWithTag(v0, 0);
    result = (unsigned int)_InterlockedExchangeAdd(&WmipEventWorkItems, 0xFFFFFFFF);
  }
  while ( (_DWORD)result != 1 );
  return result;
}
