/*
 * XREFs of PnpRequestDeviceEjectExWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PnpQueueQueryAndRemoveEvent
 *     RtlInitUnicodeString
 */

void __fastcall PnpRequestDeviceEjectExWorker(__int64 *P)
{
  unsigned int v2; // eax
  __int64 v3; // r8
  void *v4; // rcx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)P + 32);
  v6 = 1024;
  v2 = PnpQueueQueryAndRemoveEvent(&DestinationString.Length, (char *)P + 464, (_WORD *)P + 234, &v6, 8, 1);
  v3 = *P;
  *((_DWORD *)P + 6) = v2;
  if ( v3 )
  {
    guard_dispatch_icall_no_overrides(v2, P[1]);
  }
  v4 = (void *)P[2];
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'EpnP');
  }
  ExFreePoolWithTag(P, 'FpnP');
}
