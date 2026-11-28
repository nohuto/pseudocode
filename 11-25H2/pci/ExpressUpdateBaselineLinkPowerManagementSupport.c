/*
 * XREFs of ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1400521DC
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x140078B44 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateBaselineLinkPowerManagementSupport(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v8; // rdx

  v5 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[7], Executive, 0, 0, 0LL);
  for ( i = v5[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    Blink = i[13].Blink;
    if ( Blink )
    {
      v8 = Blink[4].Blink;
      if ( v8 )
      {
        if ( !LOBYTE(v8[2].Flink) )
          *a2 = 1;
        if ( !BYTE1(v8[2].Flink) )
          *a3 = 1;
      }
    }
  }
  KeSetEvent(v5 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
