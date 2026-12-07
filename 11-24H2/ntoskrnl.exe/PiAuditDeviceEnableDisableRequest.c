/*
 * XREFs of PiAuditDeviceEnableDisableRequest
 * Callers:
 *     PiDevCfgProcessDevice
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     PiAuditDeviceOperation
 */

unsigned __int8 __fastcall PiAuditDeviceEnableDisableRequest(unsigned __int16 **a1, char a2, char a3, char a4)
{
  int v5; // edx
  unsigned __int8 result; // al

  v5 = 1;
  result = (a3 & 1) != 0;
  if ( (((a2 & 1) == 0) & result) != 0 )
  {
    return PiAuditDeviceOperation(a1, v5, a4);
  }
  if ( (a2 & 1) != 0 && (a3 & 1) == 0 )
  {
    v5 = 3;
    return PiAuditDeviceOperation(a1, v5, a4);
  }
  return result;
}
