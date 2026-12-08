/*
 * XREFs of KiProcessDisconnectList
 * Callers:
 *     KiInterruptDispatchCommon
 *     KiProcessSecondarySignalList
 * Callees:
 *     KeSetEvent
 */

_QWORD *__fastcall KiProcessDisconnectList(struct _LIST_ENTRY *a1)
{
  _QWORD *result; // rax
  struct _LIST_ENTRY *v3; // rcx
  _KEVENT *v4; // rcx

  while ( 1 )
  {
    result = &a1->Flink->Flink;
    if ( a1->Flink == a1 )
    {
      break;
    }
    if ( (struct _LIST_ENTRY *)result[1] != a1
      || (v3 = (struct _LIST_ENTRY *)*result, *(_QWORD **)(*result + 8LL) != result) )
    {
      __fastfail(3u);
    }
    a1->Flink = v3;
    v3->Blink = a1;
    v4 = *(_KEVENT **)result[17];
    if ( v4 )
    {
      KeSetEvent(v4, 0, 0);
    }
  }
  return result;
}
