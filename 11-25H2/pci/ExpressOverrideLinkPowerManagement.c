/*
 * XREFs of ExpressOverrideLinkPowerManagement @ 0x140082AA0
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x140078B44 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

char __fastcall ExpressOverrideLinkPowerManagement(__int64 a1)
{
  char v1; // di
  struct _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx

  v1 = 0;
  v2 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( ((__int64)i[107].Flink & 0x100000) != 0 )
    {
      v1 = 1;
      break;
    }
  }
  KeSetEvent(v2 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return v1;
}
