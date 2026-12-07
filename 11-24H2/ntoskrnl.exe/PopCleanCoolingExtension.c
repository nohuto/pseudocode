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

void __fastcall PopCleanCoolingExtension(UNICODE_STRING *P)
{
  wchar_t *Buffer; // rcx
  void *v3; // rcx
  wchar_t *v4; // rcx

  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopUnregisterCoolingNotification((__int64)P);
    PopDisableCoolingExtension((__int64)P);
  }
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlFreeAnsiString(P + 10);
    RtlFreeAnsiString(P + 11);
    Buffer = P[12].Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 'loCP');
    }
    v3 = *(void **)&P[4].Length;
    if ( v3 )
    {
      ObfDereferenceObjectWithTag(v3, 'gDoP');
      *(_QWORD *)&P[4].Length = 0LL;
    }
  }
  else
  {
    v4 = P[4].Buffer;
    if ( v4 )
    {
      PnpUnregisterPlugPlayNotification(v4, 1);
    }
    if ( LOBYTE(P[5].Length) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)&P[7].Length);
    }
  }
  ExFreePoolWithTag(P, 'loCP');
}
