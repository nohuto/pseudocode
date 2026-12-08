/*
 * XREFs of RtlpCtContextInit
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpCtContextFree
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     TpAllocWork
 *     ZwCreateEvent
 */

__int64 __fastcall RtlpCtContextInit(_QWORD *a1, int a2)
{
  PVOID Atom; // rbx
  int Event; // edi

  *a1 = 0LL;
  Atom = RtlpAllocateAtom(0x18uLL);
  if ( Atom )
  {
    *(_OWORD *)Atom = 0LL;
    *((_QWORD *)Atom + 2) = 0LL;
    Event = ZwCreateEvent((PHANDLE)Atom + 2, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( Event < 0
      || (Event = TpAllocWork((PTP_WORK *)Atom, (PTP_WORK_CALLBACK)RtlpRtlpCtWaitForWnfQuiescentWorker, Atom, 0LL),
          Event < 0)
      || (Event = RtlpSubscribeWnfStateChangeNotificationInternal(
                    (PVOID *)Atom + 1,
                    WNF_SEB_DEV_MNF_CUSTOM_NOTIFICATION_RECEIVED,
                    a2,
                    (__int64)RtlpRtlpCtSelfSubscribeCallback,
                    (__int64)Atom,
                    0LL,
                    0,
                    4,
                    17),
          Event < 0) )
    {
      RtlpCtContextFree((__int64)Atom);
    }
    else
    {
      *a1 = Atom;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Event;
}
