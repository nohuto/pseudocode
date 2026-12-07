/*
 * XREFs of PopCleanCoolingExtension
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PnpUnregisterPlugPlayNotification
 *     PopDisableCoolingExtension
 *     PopUnregisterCoolingNotification
 *     RtlFreeAnsiString
 */

void __fastcall PopCleanCoolingExtension(__int64 P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopUnregisterCoolingNotification(P);
    PopDisableCoolingExtension(P);
  }
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(P + 160));
    RtlFreeAnsiString((PUNICODE_STRING)(P + 176));
    v2 = *(void **)(P + 200);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'loCP');
    }
    v3 = *(void **)(P + 64);
    if ( v3 )
    {
      ObfDereferenceObjectWithTag(v3, 'gDoP');
      *(_QWORD *)(P + 64) = 0LL;
    }
  }
  else
  {
    v4 = *(void **)(P + 72);
    if ( v4 )
    {
      PnpUnregisterPlugPlayNotification(v4, 1);
    }
    if ( *(_BYTE *)(P + 80) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(P + 112));
    }
  }
  ExFreePoolWithTag((PVOID)P, 'loCP');
}
